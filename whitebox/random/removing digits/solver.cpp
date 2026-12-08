#include <bits/stdc++.h>
using namespace std;

//104


static vector<int> getDigits(int n) {
    vector<int> d;
    
    while(n > 0) {
        d.push_back(n % 10);
        n /= 10;
    }

    ranges::sort(d, std::greater<int>());
    return d;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, cont{};
    cin >> n;

    while(n != 0) {
        vector<int> d = getDigits(n);
        n -= d[0];
        cont++;
    }

    cout << cont << '\n';

    return 0;
}