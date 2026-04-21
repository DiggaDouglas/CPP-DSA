#include <iostream>
using namespace std;

int main() {
    double x = 0, y = 20;
    // Repeat until y < 6
    do {
        y -= 4;        // SUBTRACT 4 FROM y
        x += 2.0 / y; // ADD 2/y TO x
    } while (y >= 6);
    cout << "x = " << x << endl;
    return 0;
}