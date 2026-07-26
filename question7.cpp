#include <iostream>
using namespace std;
int main() {
    int r1, r2, r3;
	
	cout << "Enter time of runner 1 (in minutes): ";
    cin >> r1;
	cout << "Enter time of runner 2 (in minutes): ";
    cin >> r2;
    cout << "Enter time of runner 3 (in minutes): ";
    cin >> r3;

    if (r1 <= r2 && r1 <= r3) {
        cout << "1st Place: Runner 1" << endl;

        if (r2 <= r3) {
            cout << "2nd Place: Runner 2" << endl;
            cout << "3rd Place: Runner 3" << endl;
        } else {
            cout << "2nd Place: Runner 3" << endl;
            cout << "3rd Place: Runner 2" << endl;
        }
    }
    else if (r2 <= r1 && r2 <= r3) {
        cout << "1st Place: Runner 2" << endl;

        if (r1 <= r3) {
            cout << "2nd Place: Runner 1" << endl;
            cout << "3rd Place: Runner 3" << endl;
        } else {
            cout << "2nd Place: Runner 3" << endl;
            cout << "3rd Place: Runner 1" << endl;
        }
    }
    else {
        cout << "1st Place: Runner 3" << endl;

        if (r1 <= r2) {
            cout << "2nd Place: Runner 1" << endl;
            cout << "3rd Place: Runner 2" << endl;
        } else {
            cout << "2nd Place: Runner 2" << endl;
            cout << "3rd Place: Runner 1" << endl;
        }
    }
}


