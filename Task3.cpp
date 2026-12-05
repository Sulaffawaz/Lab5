#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (islower(static_cast<unsigned char>(ch))) {
        cout << "Your character '" << ch << "' is in lowercase. Its uppercase is "
             << static_cast<char>(toupper(static_cast<unsigned char>(ch))) << "\n";
    } else if (isupper(static_cast<unsigned char>(ch))) {
        cout << "Your character '" << ch << "' is in uppercase. Its lowercase case is "
             << static_cast<char>(tolower(static_cast<unsigned char>(ch))) << "\n";
    } else if (isdigit(static_cast<unsigned char>(ch))) {
        cout << "Your character '" << ch << "' is a digit.\n";
    } else {
        cout << "Your character '" << ch << "' special character\n";
    }

    return 0;
}
