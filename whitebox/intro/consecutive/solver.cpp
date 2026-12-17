#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    string s;
    s.reserve(n);
    cin >> s;

    vector<int> pref(n, 0);
    for (int i = 1; i < n; i++) {
        pref[i] = pref[i - 1];
        if (s[i] == s[i - 1]) {
            pref[i]++;
        }
    }

    for (int i = 0; i < q; i++) {
        int l, r;
        cin >> l >> r;

        cout << pref[r - 1] - pref[l - 1] << '\n';
    }

    return 0;
}