#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, cols;
    cin >> rows >> cols;

    int x, y;
    cin >> x >> y;
    x--;
    y--;

    vector<vector<char>> mat(rows, vector<char>(cols, 0));
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cin >> mat[i][j];
        }
    }

    string in;
    cin >> in;

    for(int i = 0; i < in.size(); i++) {
        switch(in[i]) {
            case 'U':
                if ((x - 1) >= 0 && mat[x - 1][y] == '.') x--;
                break;
            case 'L':
                if ((y - 1) >= 0 && mat[x][y - 1] == '.') y--;
                break;
            case 'R':
                if ((y + 1) < cols && mat[x][y + 1] == '.') y++;
                break;
            case 'D':
                if ((x + 1) < rows && mat[x + 1][y] == '.') x++;
                break;
            default:
                exit(281);
        }
    }

    cout << ++x << ' ' << ++y << '\n';

    return 0;
}