#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++) cin >> vec[i];

    vector<int> result;
    if (!vec.empty()) result.push_back(vec[0]);

    for (int i = 1; i < n; i++) {
        if (vec[i] != vec[i - 1]) {
            result.push_back(vec[i]);
        }
    }

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
