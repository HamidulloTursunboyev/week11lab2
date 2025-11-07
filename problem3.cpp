#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> numbers;
    int number;
    cout << "Please enter a number : ";
    while (true) {
        cin >> number;
        if (number <0) {
            break;
        }
        numbers.push_back(number);
    }
    int eventCount = 0;
    int oddCount = 0;
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            eventCount++;
        }else {
            oddCount++;
        }
    }
    cout << eventCount << endl;
    cout << oddCount << endl;
    return 0;
}