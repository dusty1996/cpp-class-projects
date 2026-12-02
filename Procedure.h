#ifndef PROCEDURE_H
#define PROCEDURE_H
#include <string>
using namespace std;

class Procedure {
private:
    string name, date, practitioner; double charge;
public:
    Procedure(string n = "", string d = "", string p = "", double c = 0.0);
    // getters
    string getName()const; string getDate()const; string getPractitioner()const; double getCharge()const;
    // setters
    void setName(const string&); void setDate(const string&); void setPractitioner(const string&); void setCharge(double);
};
#endif

