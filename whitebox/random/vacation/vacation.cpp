#include <bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;
	
	vector<vector<int>> dp(n, vector<int>(3));
	cin >> dp[0][0] >> dp[0][1] >> dp[0][2];
	for(int i = 1; i < n; i++) {
		cin >> dp[i][0];
		dp[i][0] += max(dp[i-1][1], dp[i-1][2]);
		cin >> dp[i][1];
		dp[i][1] += max(dp[i-1][0], dp[i-1][2]);
		cin >> dp[i][2];
		dp[i][2] += max(dp[i-1][1], dp[i-1][0]);
	}
	
	cout << max(max(dp[n-1][0], dp[n-1][1]), dp[n-1][2]) << "\n";
	return 0;
}