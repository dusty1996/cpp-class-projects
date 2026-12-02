#include "PayRoll.h"

PayRoll::PayRoll(double r) { rate = r; hours = total = 0; }

void PayRoll::setHours(double h) {
    if (h > 60) h = 60;
    hours = h;
    total = rate * hours;
}

double PayRoll::getTotal() const { return total; }
