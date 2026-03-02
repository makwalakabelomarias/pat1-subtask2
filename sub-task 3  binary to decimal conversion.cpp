#include <iostream>
#include <string>

using namespace std;

int main() {
    string binary;
    int decimal = 0;

    cout << "Enter a binary number: ";
    cin >> binary;

    for (int i = 0; i < binary.length(); i++) {
        decimal = decimal * 2;
        
        if (binary[i] == '1') {
            decimal = decimal + 1;
        }
    }

    cout << "Decimal: " << decimal << endl;

    return 0;
}