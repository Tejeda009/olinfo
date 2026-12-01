#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    std::vector<int> a(n);
    int max_val = 0;
    for (int& x : a) {
        std::cin >> x;
        max_val = std::max(max_val, x);
    }

    std::vector<int> freq(max_val + 1, 0);
    for (int x : a) {
        ++freq[x];
    }

    for (int d = max_val; d >= 1; --d) {
        int multiples = 0;
        for (int multiple = d; multiple <= max_val; multiple += d) {
            multiples += freq[multiple];
            if (multiples >= 2) {
                std::cout << d << '\n';
                return 0;
            }
        }
    }

    return 0;
}
