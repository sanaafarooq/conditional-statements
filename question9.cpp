#include <iostream>
using namespace std;
int main() {

    char ch;
    cout << "Uppercase Alphabets ASCII Values:" << endl;

    for (ch = 'A'; ch <= 'Z'; ch++) {
        cout << ch << " = " << (int)ch << endl;
    }

    cout << "\nLowercase Alphabets ASCII Values:" << endl;

    for (ch = 'a'; ch <= 'z'; ch++) {
        cout << ch << " = " << (int)ch << endl;
    }
}

