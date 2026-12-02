#include <iostream>
#include <iomanip>
#include "DivSales.h"
using namespace std;

int main() {
    DivSales div[6];

    for (int i = 0; i < 6; ++i) {
        double q1, q2, q3, q4;
        cout << "Enter 4 quarterly sales for Division " << (i + 1) << ": ";
        cin >> q1 >> q2 >> q3 >> q4;
        div[i].setQuarters(q1, q2, q3, q4);
    }

    cout << fixed << setprecision(2);
    cout << "\nDivision   Q1         Q2         Q3         Q4\n";
    for (int i = 0; i < 6; ++i) {
        cout << setw(5) << (i + 1) << "   "
            << setw(9) << div[i].getQuarter(0)
            << setw(10) << div[i].getQuarter(1)
            << setw(10) << div[i].getQuarter(2)
            << setw(10) << div[i].getQuarter(3) << '\n';
    }

    cout << "\nTotal Corporate Sales: " << DivSales::getCorpTotal() << endl;
    return 0;
}
