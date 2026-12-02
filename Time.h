#ifndef TIME_H
#define TIME_H
#include <iostream>
using namespace std;

class Time {
protected:
    int hour;
    int min;
    int sec;
public:
    Time() : hour(0), min(0), sec(0) {}
    Time(int h, int m, int s) : hour(h), min(m), sec(s) {}
    void showTime() const {
        cout << "Standard time: " << hour << ":"
            << (min < 10 ? "0" : "") << min << ":"
            << (sec < 10 ? "0" : "") << sec << endl;
    }
};
#endif
