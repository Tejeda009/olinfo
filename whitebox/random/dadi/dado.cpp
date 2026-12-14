#include <bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	constexpr long long MOD = 1e9 + 7;
	cin >> n;
	
	vector<long long> dp(n + 1, 0);
	
	dp[0] = 1;
	for(int i = 1; i <= n; i++) {
		for(int j = max(i - 6, 0); j < i; j++) {
			dp[i] = (dp[j] + dp[i]) % MOD;
		}
	}
	
	cout << dp[n] << '\n';
	
	return 0;
} 
