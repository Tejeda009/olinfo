#include <bits/stdc++.h>

/*constants */
constexpr int chunk = 1024;
constexpr int max_syn_send_cnt = 16;
constexpr int packet_size = 1100;
constexpr int header_size = 76;
constexpr int max_ack_send_cnt = 32;

constexpr int MAX_DELAY = 8;
constexpr int NOT_FOUND = -1;

constexpr int NOT_SENT = -1'000'000'000;
constexpr int RECEIVED = 1'000'000'000;
constexpr char DELIM = '_';

/*
/*Packet format*/
//struct Packet {
//    std::string src;
//    std::string dst;
//    int seq;
//    std::string payload;
//};

/*Network API*/
//void net_send(Packet);
//Packet net_recv(std::string);

class Sender {
public:
    std::string id;
    std::string receiver_id;
    std::string message;
    std::vector<int> last_sent;
    std::vector<std::string> data;
    std::string n_string;
    int n;
    int rem;
    int tick_counter = 0;

    Sender(std::string id, std::string receiver_id, std::string message){
        this->id = id;
        this-> receiver_id = receiver_id;
        this->message = message;
        this->n = (message.size() + chunk - 1) / chunk;
        this->rem = n;
        this->n_string = std::to_string(n);
        this->last_sent = std::vector<int>(n, NOT_SENT);
        this->data = split(message, n);
    }

    /*called repeatedly */
    void tick() {

        while(std::optional<Packet> packet = net_recv(id)) {
            auto [src, dest, seq, payload] = *packet;
            if (seq < 0 || seq >= n) continue;

            if (src == receiver_id && dest == id && payload == "ACK" && last_sent[seq] != RECEIVED) {
                last_sent[seq] = RECEIVED;
                rem--;
            }
        } 

        int sent = 0;
        for(int i = 0; i < n && sent < max_syn_send_cnt; i++) {
            if (tick_counter - last_sent[i] >= MAX_DELAY) {
                sent++;
                last_sent[i] = tick_counter;
                net_send(makePacket(i));
            }
        }

        tick_counter++;
    }

    Packet makePacket(const int i) noexcept {
        return Packet{id, receiver_id, i, data[i]}; 
    }

    std::vector<std::string> split(const std::string& msg, const int n) noexcept {
        std::vector<std::string> data;
        data.reserve(n);

        for(int i = 0; i < n; i++) {
            const std::string s = msg.substr(i * chunk, chunk);
            data.push_back(encode(s));
        }

        return data;
    }

    std::string encode(const std::string& data) {
        return n_string + DELIM + data;
    }

    /*true if all data got acked*/
    bool done() {
        return rem == 0;
    }
};

class Receiver {
public:
    std::string id;
    std::string sender_id;
    int tick_counter = 0;
    int n = -1;
    int rem = -1;
    std::vector<std::string> data;
    std::string res;

    Receiver(std::string id, std::string sender_id) {
        this->id = id;
        this->sender_id = sender_id;
    }

    std::pair<int, std::string> decode(const std::string& s) {
        const int i = s.find(DELIM);
        if (i == std::string::npos) [[unlikely]] return std::make_pair(0, "");
        return std::make_pair(std::stoi(s.substr(0, i)), s.substr(i + 1));
    }


    /*called repeatedly */
    void tick() {
        std::vector<Packet> toSend;

        while(std::optional<Packet> packet = net_recv(id)) {
            auto [src, dest, seq, payload] = *packet;
            auto [packet_num, s] = decode(payload);

            if (n == NOT_FOUND) [[__glibc_unlikely]] {
                n = rem = packet_num;
                data.assign(n, "");
            } else {
                if (n != packet_num) [[__glibc_unlikely]] return;
            }

            if (src == sender_id && dest == id && toSend.size() < max_ack_send_cnt) {
                if (data[seq].empty()) {
                    data[seq] = s;
                    rem--;
                }
                toSend.emplace_back(dest, src, seq, "ACK");
            }
        }

        for(const Packet& p : toSend) {
            net_send(p);
        }

        tick_counter++;
    }

    /*returns the message reconstructed */
    std::string result() {
        if (rem > 0) return "";
        if (res == "") {
            for(const std::string& s: data) {
                res += s;
            }
        }
        return res;
    }
};