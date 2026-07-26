#include <iostream>
using namespace std;
int main(){
    
	int month, day, year;
    cout << "Enter month (numeric): ";
    cin >> month;

    cout << "Enter day: ";
    cin >> day;

    cout << "Enter two-digit year: ";
    cin >> year;

    if (month * day == year) {
        cout << "MAGIC DATE" << endl;
    }
    else {
        cout << "NOT MAGIC DATE" << endl;
    }
}

