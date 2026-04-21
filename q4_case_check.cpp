#include <iostream>
#include <cctype>
using namespace std;

void checkCase(char c) {
    if (isupper(c))
        cout << c << " is uppercase" << endl;
    else if (islower(c))
        cout << c << " is lowercase" << endl;
    else
        cout << "Not a letter" << endl;
}

int main() {
    char c;
    cout << "Enter a character: ";
    cin >> c;
    checkCase(c);
    return 0;
}