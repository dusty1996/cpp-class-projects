#include <iostream>
#include <iomanip>
#include "CashRegister.h"
using namespace std;

void CashRegister::checkout(InventoryItem& item, int qty) {
    if (qty > item.getOnHand()) {
        cout << "Not enough stock available.\n";
        return;
    }
    double unitPrice = item.getCost() * (1 + PROFIT);
    double subtotal = unitPrice * qty;
    double tax = subtotal * TAX;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);
    cout << "\nItem: " << item.getName() << endl;
    cout << "Unit Price: $" << unitPrice << endl;
    cout << "Quantity: " << qty << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total: $" << total << endl;

    item.setOnHand(item.getOnHand() - qty);
}
