#ifndef MILTIME_H
#define MILTIME_H
#include "Time.h"

class MilTime : public Time {
private:
    int milHours;
    int milSeconds;

public:
    MilTime(int mH = 0, int mS = 0) {
        setTime(mH, mS);
    }

    void setTime(int mH, int mS) {
        // Input validation
        if (mH < 0 || mH > 2359 || mS < 0 || mS > 59) {
            cout << "Invalid military time input." << endl;
            return;
        }
        milHours = mH;
        milSeconds = mS;

        // Convert military time to standard time
        hour = milHours / 100;
        min = milHours % 100;
        sec = milSeconds;
    }

    int getHour() const {
        return milHours;
    }

    void showMilTime() const {
        cout << "Military time: " << milHours
            << " hours and " << milSeconds << " seconds" << endl;
    }
};
#endif
