#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> res;
    res.reserve(n * 2);

    for(int i = 0; i < (1 << n); i++) {

        const int g = i ^ (i >> 1);

        string s = "";
        for (int j = n - 1; j >= 0; j--) {
            if (g & (1 << j)) s += '1';
            else s += '0';
        }

        res.push_back(s);
    }


    for (const string_view s : res) {
        cout << s << '\n';
    }

    return 0;
}