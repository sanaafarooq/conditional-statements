#include <iostream>
using namespace std;
int main(){
	
    int a = 2, b = 4, c = 6;
    if (a == 4 || b > 2)
        cout << "A) True" << endl;
    else
        cout << "A) False" << endl;

    if (6 <= c && a < 3)
        cout << "B) True" << endl;
    else
        cout << "B) False" << endl;

    if (1 != b && c != 3)
        cout << "C) True" << endl;
    else
        cout << "C) False" << endl;

    if (a >= -1 || a <= b)
        cout << "D) True" << endl;
    else
        cout << "D) False" << endl;

    if (!(a > 2))
        cout << "E) True" << endl;
    else
        cout << "E) False" << endl;
}

