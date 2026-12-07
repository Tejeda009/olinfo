#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static std::string toBin(int n) {
        if (n == 0) return "0";

        string bin{};
        while(n > 0){
            bin += (n % 2 == 0) ? '0' : '1';
            n /= 2;
        }

        ranges::reverse(bin);
        return bin;
    }

    static string convertDateToBinary(string date) {
        string ret{};
        int i{};

        {
            string y{};
            while(date[i] != '-') {
                y += date[i++];

            }
            ret += toBin(stoi(y)) + '-';
            i++;
        }

        {
            string m;
            while(date[i] != '-') {
                m += date[i++];
            }
            ret += toBin(stoi(m)) + '-';
            i++;
        }

        {
            string d;
            while(i < date.size()) {
                d += date[i++];
            }
            ret += toBin(stoi(d));
        }

        return ret;
    }
};