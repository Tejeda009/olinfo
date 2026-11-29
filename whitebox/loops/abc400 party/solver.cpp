#include <iostream>
#include <print>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    constexpr int b = 400;
    if (int a{}; std::cin >> a && a != 0) {
        std::println("{}", (b % a == 0) ? (b / a) : -1);
    }

    return 0;
}