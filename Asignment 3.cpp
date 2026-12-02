//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121-700															//
//																									//
//	Type of Assignment:	Assignment 3 	  	 																//
//	Problem Number:	1 																		//
//	Section Number:700 																			//
//	Author: Dustin Kopp																				//
//	Due Date: 18 April 2025			 																//
//	File Name:				Parkingarage.cpp											//
//																									//
//	Purpose of Program: Design a parking garagae management system                  				//
//																									//
//																									//
//																									//
//																						//
//   																						//		
//    																							//
//   																							//		
//    4																							//		
//////////////////////////////////////////////////////////////////////////////////////////////////////



#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

const int LEVELS = 5;
const int SPOTS = 10;

// Display the main menu
void displayMenu() {
    cout << "\nParking Garage Management System:\n";
    cout << "1. View Garage Layout\n";
    cout << "2. View Hourly Rates\n";
    cout << "3. Park a Vehicle\n";
    cout << "4. Remove a Vehicle\n";
    cout << "5. View Revenue & Stats\n";
    cout << "6. Exit\n";
}

// Get and validate user's menu choice
int getChoice() {
    int choice;
    cout << "Enter your choice (1-6): ";
    cin >> choice;
    while (cin.fail() || choice < 1 || choice > 6) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Enter your choice (1-6): ";
        cin >> choice;
    }
    return choice;
}

// Load hourly rates from a file
void loadRates(double rates[]) {
    ifstream file("D:\\cis121\\Asignment 3\\rates.txt");
    if (!file) {
        cerr << "Error: Unable to open rates.txt.\n";
        exit(1);
    }
    for (int i = 0; i < LEVELS; ++i) {
        file >> rates[i];
        if (file.fail()) {
            cerr << "Error: Invalid data in rates.txt.\n";
            exit(1);
        }
    }
    file.close();
}

// Display garage layout
void displayGarage(char garage[LEVELS][SPOTS]) {
    cout << "\nGarage Layout (O = Open, X = Occupied):\n";
    for (int i = 0; i < LEVELS; ++i) {
        cout << "Level " << (i + 1) << ": ";
        for (int j = 0; j < SPOTS; ++j) {
            cout << garage[i][j] << " ";
        }
        cout << endl;
    }
}

// Display hourly parking rates
void displayRates(const double rates[]) {
    cout << fixed << setprecision(2);
    cout << "\nHourly Parking Rates:\n";
    for (int i = 0; i < LEVELS; ++i) {
        cout << "Level " << (i + 1) << ": $" << rates[i] << "/hour\n";
    }
}

// Attempt to park a vehicle
bool parkVehicle(char garage[LEVELS][SPOTS], int level, int spot) {
    if (garage[level][spot] == 'X') {
        cout << "Sorry, that spot is already taken.\n";
        return false;
    }
    garage[level][spot] = 'X';
    cout << "Vehicle parked at Level " << (level + 1) << ", Spot " << (spot + 1) << ".\n";
    return true;
}

// Attempt to remove a vehicle and calculate cost
bool removeVehicle(char garage[LEVELS][SPOTS], int level, int spot, double rate, int hours, double& totalRevenue) {
    if (garage[level][spot] == 'O') {
        cout << "That spot is already empty.\n";
        return false;
    }
    if (hours <= 0) {
        cout << "Invalid input. Hours must be greater than zero.\n";
        return false;
    }
    double cost = rate * hours;
    totalRevenue += cost;
    garage[level][spot] = 'O';
    cout << fixed << setprecision(2);
    cout << "Vehicle removed. Total cost: $" << cost << endl;
    return true;
}

// Display statistics and revenue
void displayStats(const char garage[LEVELS][SPOTS], double totalRevenue) {
    int occupied = 0, available = 0;
    for (int i = 0; i < LEVELS; ++i) {
        for (int j = 0; j < SPOTS; ++j) {
            if (garage[i][j] == 'X') ++occupied;
            else ++available;
        }
    }
    cout << fixed << setprecision(2);
    cout << "\nTotal revenue: $" << totalRevenue << endl;
    cout << "Occupied spots: " << occupied << endl;
    cout << "Available spots: " << available << endl;
}

int main() {
    char garage[LEVELS][SPOTS];
    double rates[LEVELS];
    double totalRevenue = 0.0;

    // Initialize all spots to 'O' (Open)
    for (int i = 0; i < LEVELS; ++i)
        for (int j = 0; j < SPOTS; ++j)
            garage[i][j] = 'O';

    // Load hourly rates from file
    loadRates(rates);

    int choice;
    do {
        displayMenu();
        choice = getChoice();

        switch (choice) {
        case 1:
            displayGarage(garage);
            break;
        case 2:
            displayRates(rates);
            break;
        case 3: {
            int level, spot;
            cout << "Enter level (1-5): ";
            cin >> level;
            cout << "Enter spot (1-10): ";
            cin >> spot;
            if (level < 1 || level > 5 || spot < 1 || spot > 10) {
                cout << "Invalid level or spot number.\n";
            }
            else {
                parkVehicle(garage, level - 1, spot - 1);
            }
            break;
        }
        case 4: {
            int level, spot, hours;
            cout << "Enter level (1-5): ";
            cin >> level;
            cout << "Enter spot (1-10): ";
            cin >> spot;
            cout << "Enter number of hours parked: ";
            cin >> hours;
            if (level < 1 || level > 5 || spot < 1 || spot > 10) {
                cout << "Invalid level or spot number.\n";
            }
            else {
                double rate = rates[level - 1];
                removeVehicle(garage, level - 1, spot - 1, rate, hours, totalRevenue);
            }
            break;
        }
        case 5:
            displayStats(garage, totalRevenue);
            break;
        }

    } while (choice != 6);

    cout << "Exiting program.\n";
    return 0;
}
