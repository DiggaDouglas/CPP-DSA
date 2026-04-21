#include <iostream>
using namespace std;

int main() {
    int days;
    cout << "Enter number of days: ";
    cin >> days;
    // 1 day = 24hrs * 60mins * 60secs
    cout << "Seconds: " << days * 24 * 60 * 60 << endl;
    return 0;
}