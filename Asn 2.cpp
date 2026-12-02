//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Assignment 2	 													    //
//	Section Number			700 																	//
//	Author:			Dustin Kopp		 																//
//	Date Assigned:		21 March 2025	 															//
//	Project Name:		Working with files	 														//
//	File Name:			Asn 2.cpp																	//
//																									//
//	Purpose of Program:		Simulate banking system													//															
//																									//
//																									//
//																									//
//////////////////////////////////////////////////////////////////////////////////////////////////////
#include <iostream>
#include <string>

using namespace std;

// Function prototypes
double createAccount(string& name);
double deposit(double balance);
double withdraw(double balance);
void checkBalance(double balance);

int main() {
    string name;
    double balance = createAccount(name);
    int choice;

    // Main menu loop
    do {
        cout << "\nMenu:\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            balance = deposit(balance);
            break;
        case 2:
            balance = withdraw(balance);
            break;
        case 3:
            checkBalance(balance);
            break;
        case 4:
            cout << "Thank you for using the banking system. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice! Please select a valid option.\n";
        }
    } while (choice != 4);

    return 0;
}

// Function to create a new account
double createAccount(string& name) {
    double initialDeposit;

    cout << "Welcome to the Banking System!\n";
    cout << "Please create a new account.\n";
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter initial deposit: $";
    cin >> initialDeposit;

    while (initialDeposit < 0) {
        cout << "Invalid amount. Enter a positive number: $";
        cin >> initialDeposit;
    }

    cout << "Account created successfully for " << name << " with $" << initialDeposit << " in balance.\n";
    return initialDeposit;
}

// Function to deposit money
double deposit(double balance) {
    double amount;
    cout << "Enter the amount to deposit: $";
    cin >> amount;

    while (amount <= 0) {
        cout << "Invalid amount. Enter a positive number: $";
        cin >> amount;
    }

    balance += amount;
    cout << "$" << amount << " has been deposited.\n";
    return balance;
}

// Function to withdraw money
double withdraw(double balance) {
    double amount;
    cout << "Enter the amount to withdraw: $";
    cin >> amount;

    while (amount <= 0 || amount > balance) {
        if (amount > balance) {
            cout << "Insufficient funds! Enter a valid amount: $";
        } else {
            cout << "Invalid amount. Enter a positive number: $";
        }
        cin >> amount;
    }

    balance -= amount;
    cout << "$" << amount << " has been withdrawn.\n";
    return balance;
}

// Function to check balance
void checkBalance(double balance) {
    cout << "Your current balance is: $" << balance << "\n";
}

