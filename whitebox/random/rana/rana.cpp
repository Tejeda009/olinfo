#include <bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	vector<int> h(n);
	
	for(auto& el : h) {
		cin >> el;
	}
	
	vector<int> dp(n + 1, INT_MAX);
	dp[1] = 0;
	for(int i = 1; i <= n; i++) {
		for (int j = i; j <= min(n, i+2); j++) {
			dp[j] = min(dp[j], dp[i] + abs(h[i - 1] - h[j-1]));
		}
	}
	
	cout << dp[n] << '\n';
	return 0;
}
