#include <iostream>
#include <string>
using namespace std;

struct Player {
    string name;
    int number;
    int points;
};

int main() {
    const int SIZE = 12;
    Player team[SIZE];
    int totalPoints = 0;
    int maxPoints = 0;
    string topPlayer;

    // Input
    for (int i = 0; i < SIZE; i++) {
        cout << "PLAYER #" << (i + 1) << endl;
        cout << "Enter name: ";
        cin >> team[i].name;
        cout << "Enter number: ";
        cin >> team[i].number;
        cout << "Enter points: ";
        cin >> team[i].points;
        cout << endl;
    }

    // Output
    cout << "NAME\tNUMBER\tPOINTS\n";
    for (int i = 0; i < SIZE; i++) {
        cout << team[i].name << "\t"
            << team[i].number << "\t"
            << team[i].points << endl;

        totalPoints += team[i].points;
        if (team[i].points > maxPoints) {
            maxPoints = team[i].points;
            topPlayer = team[i].name;
        }
    }

    cout << "\nTOTAL POINTS: " << totalPoints << endl;
    cout << "The player who scored the most points is: " << topPlayer << endl;

    return 0;
}
