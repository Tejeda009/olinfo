#include <bits/stdc++.h>
using namespace std;

using vint = vector<int>;
using vvint = vector<vint>;
using vvvint = vector<vvint>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

	int rows, cols, samples; cin >> rows >> cols >> samples;
	vvvint images(samples, vvint(rows, vint(cols, 0)));
	vector<string> labels(samples);

	for (int i = 0; i < samples; ++i) {
		cin >> labels[i];

		for (int r = 0; r < rows; ++r){
			for (int c = 0; c < cols; ++c) {
				cin >> images[i][r][c];
			}
		}
	}

	int queries; cin >> queries;
	vvint image(rows, vint(cols));
	for (int q = 0; q < queries; ++q) {
		for (int r = 0; r < rows; ++r) {
			for (int c = 0; c < cols; ++c) {
				cin >> image[r][c];
			}
		}

		int best = INT_MAX;
		string res; 
		for (int im = 0; im < samples; ++im) {
			int total = 0;
			string label = labels[im];
			for(int r = 0; r < rows; ++r) {
				for (int c = 0; c < cols; ++c) {
					int diff = images[im][r][c] - image[r][c];
					total += diff * diff;
				}
			}
			if (total < best || (total == best && label < res)) {
				best = total;
				res = label;
			}
		}
		cout << res << endl;
	}
    return 0;
}