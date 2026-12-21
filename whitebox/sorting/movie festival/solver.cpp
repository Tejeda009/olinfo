#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<int, int>> movies(n);
    for(int i = 0; i < n; i++) {
        int a,b;
        cin >> a >> b;
        movies[i] = {a, b};
    }

    ranges::sort(movies);

    int cont{}, currend{};

    for(const auto& movie : movies) {
        if (movie.second >= currend) {
            cont++;
            currend = movie.first;
        }
    }

    cout << cont << '\n';

    return 0;
}