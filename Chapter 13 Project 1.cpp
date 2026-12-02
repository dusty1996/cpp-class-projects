#include <iostream>
#include "PayRoll.h"
using namespace std;

int main() {
    PayRoll employees[7] = { 15, 20, 18, 22, 19, 17, 21 };
    double h;

    for (int i = 0; i < 7; i++) {
        cout << "Hours for employee " << i + 1 << ": ";
        cin >> h;
        employees[i].setHours(h);
    }

    cout << "\nGross Pay:\n";
    for (int i = 0; i < 7; i++)
        cout << "Employee " << i + 1 << ": $" << employees[i].getTotal() << endl;

    return 0;
}
