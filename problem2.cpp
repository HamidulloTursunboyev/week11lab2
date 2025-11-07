#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++) cin >> vec[i];

    for (int i = 0; i < n; i++) {
        if (vec[i] % 2 == 0) vec[i] /= 2;
        else vec[i] *= 2;
    }

    for (int i = 0; i < n; i++) cout << vec[i] << " ";
    cout << endl;

    return 0;
}
