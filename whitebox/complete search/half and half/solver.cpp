#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int pa, pb, pc, xa, xb;
    cin >> pa >> pb >> pc >> xa >> xb;

    const long long cost1 = pa * xa + pb * xb;
    const long long common = min(xa, xb);
    const long long cost2 = (2 * pc * common) + pa * (xa - common) + pb * (xb - common);
    const long long cost3 = 2 * pc * max(xa, xb);

    cout << min({cost1, cost2, cost3}) << '\n';

    return 0;
}