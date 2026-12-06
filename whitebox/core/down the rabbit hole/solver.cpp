#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    int n, train_size, window;
    double alpha;
    if (!(cin >> n >> train_size >> window >> alpha)) return 0;

    const int m = n - train_size;
    vector<double> data(n);
    for (double& el : data) { cin >> el; }

    vector<double> smar(m);
    int t = train_size;
    for (double& el : smar) {

        int idx = t - window;
        while(idx <= t - 1) {
            el += data[idx];
            idx++;
        }

        el /= window;
        t++;
    }

    vector<double> es(n);
    es[0] = data[0];
    for (int i = 1; i < n; i++) {
        es[i] = alpha * data[i - 1] + (1 - alpha) * es[i - 1];
    }

    double rmse1{};
    for (int i = 0; i < m; i++) {
        rmse1 += pow(smar[i] - data[train_size + i], 2);
    }
    rmse1 = sqrt(rmse1 / static_cast<double>(m));

    double rmse2{};
    for (int i = 0; i < m; i++) {
        rmse2 += pow(es[train_size + i] - data[train_size + i], 2);
    }
    rmse2 = sqrt(rmse2 / static_cast<double>(m));

    cout << "SMA\n";
    cout << setprecision(4) << fixed;
    for (const double& el : smar) cout << el << " ";
    cout << "\nRMSE: " << rmse1;
    cout << "\nES\n";
    for (int i = train_size; i < n; i++) cout << es[i] << " ";
    cout << "\nRMSE: " << rmse2 << '\n';

    return 0;
}