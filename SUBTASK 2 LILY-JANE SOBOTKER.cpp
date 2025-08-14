#include <iostream>
#include <string>
#include <bitset>
#include <cstdlib>
#include <ctime>
#include <sstream>
#include <iomanip>

using namespace std;

string decimalToBinary(int n) {
    return bitset<32>(n).to_string().substr(bitset<32>(n).to_string().find('1'));
}

int binaryToDecimal(const string& b) {
    return stoi(b, nullptr, 2);
}

string decimalToHex(int n) {
    stringstream ss;
    ss << uppercase << hex << n;
    return ss.str();
}

int hexToDecimal(const string& h) {
    return stoi(h, nullptr, 16);
}

int main() {
    srand(static_cast<unsigned>(time(0)));
    int choice;

    do {
        cout << "Conversion Menu:\n"
             << "1. Decimal to Binary\n"
             << "2. Binary to Decimal\n"
             << "3. Hexadecimal to Decimal\n"
             << "4. Decimal to Hexadecimal\n"
             << "5. Demo (Random decimal to binary)\n"
             << "6. Exit\n"
             << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int n;
                cout << "Enter decimal: ";
                cin >> n;
                cout << "Binary: " << decimalToBinary(n) << "\n";
                break;
            }
            case 2: {
                string b;
                cout << "Enter binary: ";
                cin >> b;
                cout << "Decimal: " << binaryToDecimal(b) << "\n";
                break;
            }
            case 3: {
                string h;
                cout << "Enter hexadecimal: ";
                cin >> h;
                cout << "Decimal: " << hexToDecimal(h) << "\n";
                break;
            }
            case 4: {
                int n;
                cout << "Enter decimal: ";
                cin >> n;
                cout << "Hexadecimal: " << decimalToHex(n) << "\n";
                break;
            }
            case 5: {
                int r = rand() % 100;
                cout << "Random integer: " << r
                     << " | Binary: " << decimalToBinary(r) << "\n";
                break;
            }
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
        cout << "\n";
    } while (choice != 6);

    return 0;
}
