#include <bits/stdc++.h>
using namespace std;

int n;

void stampaRiga(int picco) {
    for(int i = picco; i < n; i++) {
        cout << "  ";
    }

    for (int j = 0; j <= picco; j++) {
        cout << j << ' ';
    }
    for (int j = picco - 1; j >= 0; j--) {
        cout << j << (j == 0 ? "" : " "); 
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    if (n < 2) [[unlikely]] return 0;

    for (int i = 0; i < n; i++) {
        stampaRiga(i);
    }

    stampaRiga(n);

    for (int i = n - 1; i >= 0; i--) {
        stampaRiga(i);
    }

    return 0;
}