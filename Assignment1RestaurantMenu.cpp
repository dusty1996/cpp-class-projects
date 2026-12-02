//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Asignment 1														    	//
//	Problem Number:			2																		//
//	Section Number			700																		//
//	Author:					Dustin Kopp																//
//	Date Assigned:			Febuary 10, 2025														//
//	Project Name:			Restaurant Ordering System												//
//	File Name:				Restaurant Ordering System.cpp											//
//																									//
//	Purpose of Program:																				//
//		User selects from a set menu and prices and subtotal, taxes, and tips are calculated.		//
//																									//
//////////////////////////////////////////////////////////////////////////////////////////////////////

// Include Section
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double TAX_RATE = 0.08;
    char anotherOrder;

    // Declare menu items and prices
    string menuItems[] = { "Burger", "Pasta", "Salad", "Pizza", "Soda", "Water" };
    double prices[] = { 5.99, 7.49, 4.25, 8.99, 1.99, 0.00 };
    //start of menu loop
    do {
        int itemNumber, quantity;
        double subtotal = 0.0;

        cout << "Welcome to our menu!\nMenu:" << endl;
        for (int i = 0; i < 6; ++i) {
            cout << i + 1 << ". " << menuItems[i] << " - $" << fixed << setprecision(2) << prices[i] << endl;
        }

        while (true) {
            cout << "Select item (1-6) or 0 to finish: ";
            cin >> itemNumber;
            if (itemNumber == 0) break; //ends loop 

            if (itemNumber < 1 || itemNumber > 6) {
                cout << "Invalid selection. Please choose a valid item number (1-6).\n";
            }
            else {
                cout << "Enter quantity: ";
                cin >> quantity;

                if (quantity > 0) {
                    subtotal += prices[itemNumber - 1] * quantity;
                }
                else {
                    cout << "Invalid quantity. Please enter a positive number.\n";
                }
            }
        }
        //calculating total and tax
        double tax = subtotal * TAX_RATE;
        double total = subtotal + tax;

        cout << "Subtotal: $" << fixed << setprecision(2) << subtotal << endl;
        cout << "Tax (8%): $" << tax << endl;
        // choice to leave a tip or not
        char tipChoice;
        cout << "Would you like to add a tip? (Y/N): ";
        cin >> tipChoice;
        //if tip is chosen, type in percentage
        double tip = 0.0;
        if (tipChoice == 'Y' || tipChoice == 'y') {
            double tipPercent;
            cout << "Enter tip percentage: ";
            cin >> tipPercent;

            if (tipPercent >= 0 && tipPercent <= 100) {
                tip = subtotal * (tipPercent / 100);
                cout << "Tip amount: $" << tip << endl;
            }
            else {
                cout << "Invalid tip percentage. Please enter a value between 0-100.\n";
            }
        }
        //adding the total and tip
        total += tip;
        cout << "Total: $" << total << endl;
        //payment loop
        double payment;
        do {
            cout << "Enter payment amount: ";
            cin >> payment;
            if (payment < total) {
                cout << "Insufficient payment. Please enter an amount equal to or greater than the total.\n";
            }
        } while (payment < total);

        double change = payment - total;
        cout << "Change due: $" << fixed << setprecision(2) << change << endl;
        //decision to make another order
        cout << "Would you like to make another order? (Y/N): ";
        cin >> anotherOrder;
    } while (anotherOrder == 'Y' || anotherOrder == 'y');

    cout << "Thank you for visiting!" << endl;
    return 0;
}

