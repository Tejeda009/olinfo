#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string d;
    cin >> d;

    long double cont{};
    for(const char el : d) {
        if (el == '1') cont++;
    }

    long double res{};
    if (cont < 5) res = 0.0L;
    else {
        const long double len = static_cast<long double>(d.size());
        res = 1.0L;
        for (int i = 0; i < 5; i++) {
            res *= ((cont - i) / (len - i));
        }
    }

    cout << std::setprecision(std::numeric_limits<long double>::max_digits10) << res << '\n';
    return 0;
}