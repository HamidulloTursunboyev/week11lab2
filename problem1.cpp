#include<iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        int num;
        cin >> v[i];
    }
    for (int i=(int)v.size()-1;i>=0;i--) {
        cout<<v[i]<<" ";
        if (i>0) cout<<" ";
    }
    cout<<endl;
    return 0;
}