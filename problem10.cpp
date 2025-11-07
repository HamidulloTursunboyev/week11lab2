#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> mat(n, vector<int>(n));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    int magicSum = 0;
    for (int j = 0; j < n; j++) magicSum += mat[0][j];

    bool isMagic = true;

    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) rowSum += mat[i][j];
        if (rowSum != magicSum) { isMagic = false; break; }
    }

    if (isMagic) {
        for (int j = 0; j < n; j++) {
            int colSum = 0;
            for (int i = 0; i < n; i++) colSum += mat[i][j];
            if (colSum != magicSum) { isMagic = false; break; }
        }
    }

    if (isMagic) {
        int diag1 = 0, diag2 = 0;
        for (int i = 0; i < n; i++) {
            diag1 += mat[i][i];
            diag2 += mat[i][n-1-i];
        }
        if (diag1 != magicSum || diag2 != magicSum) isMagic = false;
    }

    cout << (isMagic ? "Magic square" : "Not a magic square") << endl;

    return 0;
}
