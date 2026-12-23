#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr long long MOD = 1e9 + 7;

    int n, sum;
    cin >> n >> sum;

    vector<int> coins(n);
    for (int i = 0; i < n; i++) cin >> coins[i];

    vector<int> dp(sum + 1, 0);
    dp[0] = 1;

    for (int s = 1; s <= sum; s++) {
        for(const int coin : coins) {
            if (s >= coin) {
                dp[s] += dp[s - coin];
                if (dp[s] >= MOD) {
                    dp[s] -= MOD;
                }
            }
        }
    }

    cout << dp[sum] << '\n';

    return 0;
}