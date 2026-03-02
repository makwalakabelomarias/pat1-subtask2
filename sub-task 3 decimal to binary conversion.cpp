#include <iostream>
#include <string>

using namespace std;

int main() {
    int decimal;
    string binary = "";

    cout << "Enter a decimal number: ";
    cin >> decimal;

    if (decimal == 0) {
        binary = "0";
    }

    while (decimal > 0) {
        int half = decimal / 2;

        if ((half * 2) < decimal) {
            binary = "1" + binary;
        } else {
            binary = "0" + binary;
        }

        decimal = half;
    }

    cout << "Binary: " << binary << endl;

    return 0;
}