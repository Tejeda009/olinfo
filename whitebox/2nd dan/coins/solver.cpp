#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C, X;
    cin >> A >> B >> C >> X;

    int cont{};

   for (int a = 0; a <= A; ++a) {
        for (int b = 0; b <= B; ++b) {
            int rem = X - (500 * a + 100 * b);
            if (rem >= 0 && rem % 50 == 0) {
                int c = rem / 50;
                if (c <= C) {
                    cont++;
                }
            }
        }
    }

    cout << cont << '\n';
    return 0;
}