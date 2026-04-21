#include <iostream>
using namespace std;

int main() {
    int arr[5];
    double sum = 0;
    // Loop to input 5 values
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> arr[i];
        sum += arr[i];
    }
    cout << "Average: " << sum / 5 << endl;
    return 0;
}