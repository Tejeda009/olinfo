#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr long long int MOD = 1e9 + 7;
    unsigned long long int n;
    cin >> n;

    unsigned long long int ret{};

    for (unsigned long long int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ret = (ret + i) % MOD;

            if (i * i != n) {
                ret = (ret + (n / i)) % MOD;
            }
        }
    }

    cout << ret << '\n';

    return 0;
}