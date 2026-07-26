#include <iostream>
using namespace std;
int main() {
	
	float sales, bonus;
    cout << "Enter sales amount: ";
    cin >> sales;

    if (sales > 50000) {
        bonus = (0.25 * sales) + 250;
        sales = sales + bonus;
    }

    cout << "Total sales = " << sales << endl;

    return 0;
}
