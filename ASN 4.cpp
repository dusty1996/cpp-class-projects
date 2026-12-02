#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

class CarRental {
private:
    int rentalID;
    string customerName;
    string carModel;
    int rentalDays;
    double dailyRate;
    double totalCost;

public:
   
    CarRental() {
        rentalID = 0;
        customerName = "";
        carModel = "";
        rentalDays = 0;
        dailyRate = 0.0;
        totalCost = 0.0;
    }

    
    void setRentalID(int id) { rentalID = id; }
    void setCustomerName(string name) { customerName = name; }
    void setCarModel(string model) { carModel = model; }

    void setRentalDays(int days) {
        while (days <= 0) {
            cout << "Rental days must be positive. Enter again: ";
            cin >> days;
        }
        rentalDays = days;
    }

    void setDailyRate(double rate) {
        while (rate <= 0) {
            cout << "Daily rate must be positive. Enter again: ";
            cin >> rate;
        }
        dailyRate = rate;
    }

    double getTotalCost() const { return totalCost; }

    
    void inputDetails() {
        cout << "Enter Rental ID: ";
        cin >> rentalID;
        cin.ignore(); 

        cout << "Enter Customer Name: ";
        getline(cin, customerName);

        cout << "Enter Car Model: ";
        getline(cin, carModel);

        cout << "Enter Rental Days: ";
        int days;
        cin >> days;
        setRentalDays(days);

        cout << "Enter Daily Rate: ";
        double rate;
        cin >> rate;
        setDailyRate(rate);

        calculateTotalCost();
    }

   
    void calculateTotalCost() {
        double baseCost = rentalDays * dailyRate;

        if (rentalDays >= 4 && rentalDays <= 7) {
            totalCost = baseCost * 0.95;  
        }
        else if (rentalDays > 7) {
            totalCost = baseCost * 0.90;  
        }
        else {
            totalCost = baseCost;         
        }
    }

    
    void displayDetails() const {
        cout << fixed << setprecision(2);
        cout << "--- Rental Details ---\n";
        cout << "Rental ID: " << rentalID << "\n";
        cout << "Customer Name: " << customerName << "\n";
        cout << "Car Model: " << carModel << "\n";
        cout << "Rental Days: " << rentalDays << "\n";
        cout << "Daily Rate: $" << dailyRate << "\n";
        cout << "Total Cost: $" << totalCost << "\n";
        cout << "---------------------------------------\n";
    }
};

int main() {
    int numRentals;
    double totalRevenue = 0.0;
    vector<CarRental> rentals;

    cout << "Enter the number of rentals: ";
    cin >> numRentals;

    for (int i = 0; i < numRentals; ++i) {
        cout << "\nRental " << (i + 1) << ":\n";
        CarRental rental;
        rental.inputDetails();
        rentals.push_back(rental);
    }

    cout << "\n========== Rental Summary ==========\n";
    for (const CarRental& rental : rentals) {
        rental.displayDetails();
        totalRevenue += rental.getTotalCost();
    }

    cout << fixed << setprecision(2);
    cout << "Total Revenue from Rentals: $" << totalRevenue << "\n";

    return 0;
}

