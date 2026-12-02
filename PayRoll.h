#ifndef PAYROLL_H
#define PAYROLL_H

class PayRoll {
private:
    double rate, hours, total;
public:
    PayRoll(double r = 0);
    void setHours(double h);
    double getTotal() const;
};

#endif

