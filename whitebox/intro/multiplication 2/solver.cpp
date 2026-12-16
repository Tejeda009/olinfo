#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    constexpr unsigned long long int max = 1000000000000000000ULL;

    vector<unsigned long long> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    for(int i = 0; i < n; i++) {
        if (nums[i] == 0) {
            cout << "0\n";
            return 0;
        }
    }

    unsigned long long prod = 1;
    for (int i = 0; i < n; i++) {
        if (nums[i] > max / prod) {
            cout << "-1\n";
            return 0;
        }
        prod *= nums[i];
    }

    cout << prod << '\n';
    return 0;
}