#include <iostream>
using namespace std;
int main() {
    
	float a, b;
    a = 10.0;
    b = 10.0;

    a = a + 0.2;

    if (a > b) {
        cout << "Larger: a = " << a << endl;
        cout << "Smaller: b = " << b << endl;
    }
    else if (b > a) {
        cout << "Larger: b = " << b << endl;
        cout << "Smaller: a = " << a << endl;
    }
    else {
        cout << "Both are equal." << endl;
    }
}

