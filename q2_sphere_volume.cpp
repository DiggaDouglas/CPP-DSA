#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r;
    const double PI = 3.14159;
    cout << "Enter radius: ";
    cin >> r;
    // Volume = (4/3) * PI * r^3
    double volume = (4.0 / 3.0) * PI * pow(r, 3);
    cout << "Volume: " << volume << endl;
    return 0;
}