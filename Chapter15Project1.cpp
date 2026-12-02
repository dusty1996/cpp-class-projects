#include "MilTime.h"

int main() {
    int milH, milS;

    cout << "Enter time in military format (0000 - 2359): ";
    cin >> milH;
    cout << "Enter seconds (0 - 59): ";
    cin >> milS;

    MilTime time(milH, milS);

    cout << endl;
    time.showMilTime();   // Military format
    time.showTime();      // Standard format

    return 0;
}
