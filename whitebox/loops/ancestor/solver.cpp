#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    unsigned int n, n1;
    if(!(cin >> n >> n1)) return 0;

    vector<int> parent(n + static_cast<unsigned int>(1));

    
    for (int i = 2; i <= n; i++) {
        cin >> parent[i];
    }

    int gen = 0;
    int curr = n; 
    
    while (curr != 1) {
        curr = parent[curr]; 
        gen++; 
    }

    cout << gen << '\n';

    return 0;
}