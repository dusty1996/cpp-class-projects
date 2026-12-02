#include <iostream>
#include "CashRegister.h"
#include "InventoryItem.h"
using namespace std;

int main() {
    // sample inventory item
    InventoryItem widget("Widget", 10.00, 50);

    CashRegister reg;
    int qty;

    cout << "Enter quantity of " << widget.getName() << " to purchase: ";
    cin >> qty;

    reg.checkout(widget, qty);

    cout << "\nRemaining stock: " << widget.getOnHand() << endl;
    return 0;
}
