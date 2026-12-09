#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    if(s.size() % 2 == 1){
        cout << "No\n";
        return 0;
    }

    unordered_map<char, int> key(s.size());

    for(int i = 0; i < s.size(); i += 2) {
        if (s[i] != s[i + 1]) {
            cout << "No\n";
            return 0;
        }
    }

    for(const char el : s) {
        key[el]++;
        if (key[el] > 2) {
            cout << "No\n";
            return 0;
        }
    }

    for(const auto& [k, value] : key) {
        if (value != 2) {
            cout << "No\n";
            return 0;
        }
    }


    cout << "Yes\n";
    return 0;
}