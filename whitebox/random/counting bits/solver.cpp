#include <bits/stdc++.h>
using namespace std;

static constexpr inline long long countSetBits(const long long n) noexcept {
    if (n <= 0) return 0;
    
    const long long x = 63 - __builtin_clzll(n); 
    
    const long long bitsUpTo2PowX = x * (1LL << (x - 1));
    const long long msbFrom2PowXToN = n - (1LL << x) + 1;
    const long long rest = countSetBits(n - (1LL << x));
    
    return bitsUpTo2PowX + msbFrom2PowXToN + rest;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    cout << countSetBits(n) << '\n';

    return 0;
}