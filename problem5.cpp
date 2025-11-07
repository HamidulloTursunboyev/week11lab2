#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> vec1(n), vec2(n), sumVec(n);
    cout<<"enter first element";

    for (int i = 0; i < n; i++) {
        cin>>vec1[i];
    }
    cout<<"enter second element";
    for (int i = 0; i < n; i++) {
        cin>>vec2[i];
    }
        for (int i=0; i<n; i++) {
            sumVec[i] = vec1[i] + vec2[i];
        }
        cout <<"resulting vector is";
        for (int i=0; i<n; i++) {
            cout<<" "<<sumVec[i];
        }
        cout<<endl;
        return 0;
    }