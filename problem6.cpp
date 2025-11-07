#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++) cin >> vec[i];

    bool sorted = true;
    for (int i = 1; i < n; i++) {
        if (vec[i] < vec[i - 1]) {
            sorted = false;
            break;
        }
    }

    if (sorted) cout << "sorted  in ascending order" << endl;
    else cout << "not sorted in ascending order" << endl;

    return 0;
}
