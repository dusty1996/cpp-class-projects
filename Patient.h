#pragma once#ifndef PATIENT_H
#define PATIENT_H
#include <string>
using namespace std;

class Patient {
private:
    string first, middle, last, address, city, state, zip, phone, emergencyName, emergencyPhone;
public:
    Patient(string f = "", string m = "", string l = "", string a = "", string c = "", string s = "", string z = "", string p = "", string eN = "", string eP = "");
    // getters
    string getFirst()const; string getMiddle()const; string getLast()const;
    string getAddress()const; string getCity()const; string getState()const;
    string getZip()const; string getPhone()const; string getEmergencyName()const; string getEmergencyPhone()const;
    // setters
    void setFirst(const string&); void setMiddle(const string&); void setLast(const string&);
    void setAddress(const string&); void setCity(const string&); void setState(const string&);
    void setZip(const string&); void setPhone(const string&); void setEmergencyName(const string&); void setEmergencyPhone(const string&);
};
#endif

