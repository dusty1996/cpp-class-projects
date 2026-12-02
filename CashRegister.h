#ifndef CASHREGISTER_H
#define CASHREGISTER_H
#include "InventoryItem.h"

class CashRegister {
private:
    static constexpr double PROFIT = 0.30;   // 30%
    static constexpr double TAX = 0.06;      // 6%
public:
    void checkout(InventoryItem& item, int qty);
};
#endif
