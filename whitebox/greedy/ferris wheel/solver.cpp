#include <algorithm>
#include <iostream>
//#include <print>
#include <ranges>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n = 0, x = 0;
    if(!(std::cin >> n >> x)) return 0;

    std::vector<int> kids(n);
    for (int& k : kids) std::cin >> k;

    int high = 0, low = n - 1, cont = 0;

    while(high <= low) {
        low -= (kids[high] + kids[low] <= x);
        high++;
        cont++;
    }
    
    std::cout << cont << "\n";

    return 0;
}