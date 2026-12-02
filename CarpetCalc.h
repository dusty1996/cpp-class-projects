#ifndef CARPETCALC_H
#define CARPETCALC_H
#include <iostream>
using namespace std;

class FeetInches {
    int feet, inches;
    void simplify() { if (inches >= 12) { feet += inches / 12; inches %= 12; } }
public:
    FeetInches(int f = 0, int i = 0) :feet(f), inches(i) { simplify(); }
    FeetInches(const FeetInches& obj) :feet(obj.feet), inches(obj.inches) {} // copy constructor
    double toDouble() const { return feet + inches / 12.0; }
    FeetInches multiply(const FeetInches& right) const {
        double area = toDouble() * right.toDouble();
        int totalInches = static_cast<int>(area * 12);
        return FeetInches(totalInches / 12, totalInches % 12);
    }
};

class RoomDimension {
    FeetInches length, width;
public:
    RoomDimension(const FeetInches& l, const FeetInches& w) :length(l), width(w) {}
    RoomDimension(const RoomDimension& obj) :length(obj.length), width(obj.width) {} // copy constructor
    FeetInches getArea() const { return length.multiply(width); }
};

class RoomCarpet {
    RoomDimension room;
    double price;
public:
    RoomCarpet(const RoomDimension& r, double p) :room(r), price(p) {}
    RoomCarpet(const RoomCarpet& obj) :room(obj.room), price(obj.price) {} // copy constructor
    double totalCost() const { return room.getArea().toDouble() * price; }
};

#endif
