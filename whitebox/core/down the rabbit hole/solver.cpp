#include <bits/stdc++.h>
using namespace std;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, train_size, window;
    float alpha;
    if (!(cin >> n >> train_size >> window >> alpha)) return 0;

    float sma{};
    const int m = n - train_size;
    vector<float> data(n);
    for (float& el : data) { cin >> el; }

    vector<float> smar(m);
    int t = train_size + 1;
    for (float& el : smar) {

        int idx = t - window;
        while(idx >= t - 1) {
            el += data[idx];
            idx++;
        }

        el /= window;
        t++;
    }

    vector<float> es(n);
    es[0] = data[0];
    for (int i = 1; i < n; i++) {
        es[i] = alpha * data[i - 1] + (1 - alpha) * es[i - 1];
    }

    return 0;
}