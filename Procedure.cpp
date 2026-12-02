#include "Procedure.h"

Procedure::Procedure(string n, string d, string p, double c) :name(n), date(d), practitioner(p), charge(c) {}

string Procedure::getName()const { return name; }         string Procedure::getDate()const { return date; }
string Procedure::getPractitioner()const { return practitioner; }  double Procedure::getCharge()const { return charge; }

void Procedure::setName(const string& x) { name = x; }      void Procedure::setDate(const string& x) { date = x; }
void Procedure::setPractitioner(const string& x) { practitioner = x; } void Procedure::setCharge(double x) { charge = x; }
