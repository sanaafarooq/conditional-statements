#include <iostream>
using namespace std;
int main() {
    float num, den, result;

    cout << "Enter numerator: ";
    cin >> num;

    cout << "Enter denominator: ";
    cin >> den;

    if (den != 0) {
        result = num / den;
        cout << "Result = " << result << endl;
    } 
    else {
        cout << "Division by zero is not possible." << endl;
    }
}

