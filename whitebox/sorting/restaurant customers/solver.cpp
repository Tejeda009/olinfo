#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> leave(n);
    vector<int> arrive(n);

    for(int i = 0; i < n; i++) {
        cin >> arrive[i] >> leave[i];
    }

    ranges::sort(leave);
    ranges::sort(arrive);

    for(const int& el : leave) {
        for (int i = 0; i < n; i++) {
            if (arrive[i] > el) {
                cout << i << '\n';
                return 0;
            }
        }
    }

    return 0;
}