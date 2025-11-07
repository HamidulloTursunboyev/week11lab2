#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;

    vector<vector<int>> mat1(r, vector<int>(c));
    vector<vector<int>> mat2(r, vector<int>(c));
    vector<vector<int>> sumMat(r, vector<int>(c));

    cout << "Enter elements of first mat:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat1[i][j];
        }
    }

    cout << "Enter elements of second mat:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat2[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sumMat[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    cout << "Sum of matrices:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << sumMat[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
