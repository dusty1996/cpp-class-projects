#include "Patient.h"

Patient::Patient(string f, string m, string l, string a, string c, string s, string z, string p, string eN, string eP)
	: first(f), middle(m), last(l), address(a), city(c), state(s), zip(z), phone(p), emergencyName(eN), emergencyPhone(eP) {
}

string Patient::getFirst()const { return first; }         string Patient::getMiddle()const { return middle; }
string Patient::getLast()const { return last; }           string Patient::getAddress()const { return address; }
string Patient::getCity()const { return city; }           string Patient::getState()const { return state; }
string Patient::getZip()const { return zip; }             string Patient::getPhone()const { return phone; }
string Patient::getEmergencyName()const { return emergencyName; }
string Patient::getEmergencyPhone()const { return emergencyPhone; }

void Patient::setFirst(const string& x) { first = x; }      void Patient::setMiddle(const string& x) { middle = x; }
void Patient::setLast(const string& x) { last = x; }        void Patient::setAddress(const string& x) { address = x; }
void Patient::setCity(const string& x) { city = x; }        void Patient::setState(const string& x) { state = x; }
void Patient::setZip(const string& x) { zip = x; }          void Patient::setPhone(const string& x) { phone = x; }
void Patient::setEmergencyName(const string& x) { emergencyName = x; }
void Patient::setEmergencyPhone(const string& x) { emergencyPhone = x; }
