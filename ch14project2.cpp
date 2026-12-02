#include <iostream>
#include <iomanip>
#include "CarpetCalc.h"
using namespace std;

int main() {
    int lf, li, wf, wi;
    double cost;

    cout << "Enter room length (feet inches): ";
    cin >> lf >> li;
    cout << "Enter room width (feet inches): ";
    cin >> wf >> wi;
    cout << "Enter carpet price per sq ft: $";
    cin >> cost;

    FeetInches length(lf, li), width(wf, wi);
    RoomDimension dim(length, width);
    RoomCarpet carpet(dim, cost);

    cout << fixed << setprecision(2)
        << "\nTotal carpet cost: $" << carpet.totalCost() << endl;
    return 0;
}
