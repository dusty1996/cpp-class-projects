#include <iostream>
#include <iomanip>
#include <ctime>
#include "Patient.h"
#include "Procedure.h"
using namespace std;

static string today() { time_t t = time(nullptr); tm* lt = localtime(&t); char b[11]; strftime(b, 11, "%m/%d/%Y", lt); return b; }

int main() {
    Patient pat("Alex", "J.", "Morgan", "123 Maple St.", "Elgin", "IL", "60123", "847-555-1212", "Sam Morgan", "847-555-3434");

    string d = today();
    Procedure p1("Physical Exam", d, "Dr. Irvine", 250.00),
        p2("X-ray", d, "Dr. Jamison", 500.00),
        p3("Blood test", d, "Dr. Smith", 200.00);

    cout << pat.getFirst() << ' ' << pat.getMiddle() << ' ' << pat.getLast() << "\n"
        << pat.getAddress() << ", " << pat.getCity() << ", " << pat.getState() << ' ' << pat.getZip() << "\n"
        << "Phone: " << pat.getPhone() << "\n"
        << "Emergency: " << pat.getEmergencyName() << " (" << pat.getEmergencyPhone() << ")\n\n";

    cout << fixed << setprecision(2);
    auto show = [&](const Procedure& pr, int i) {
        cout << "Procedure #" << i << "\n"
            << "  Name: " << pr.getName() << "\n"
            << "  Date: " << pr.getDate() << "\n"
            << "  Practitioner: " << pr.getPractitioner() << "\n"
            << "  Charge: $" << pr.getCharge() << "\n\n";
        };
    show(p1, 1); show(p2, 2); show(p3, 3);
    cout << "Total Charges: $" << (p1.getCharge() + p2.getCharge() + p3.getCharge()) << "\n";
}
