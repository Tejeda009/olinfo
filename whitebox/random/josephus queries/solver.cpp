#include <bits/stdc++.h>
using namespace std;

static inline long long getChild(const long long n, const long long k) noexcept {
    if (n == 1) return 1;
    
    if (k <= (n + 1) / 2) {
        if (2 * k > n) return (2 * k) % n;
        return 2 * k;
    }
    
    const long long temp = getChild(n / 2, k - (n + 1) / 2);

    if (n % 2 == 1) return 2 * temp + 1;
    return 2 * temp - 1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    while(q--) {
        long long n, k;
        cin >> n >> k;
        cout << getChild(n, k) << " ";
    }

    return 0;
}