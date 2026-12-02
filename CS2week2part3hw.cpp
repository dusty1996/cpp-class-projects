#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "How many students were surveyed? ";
    cin >> n;

    int* a = new int[n];
    cout << "Enter the number of movies each student saw.\n";
    for (int i = 0;i < n;i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> a[i];
        while (a[i] < 0) { cout << "No negatives! Try again: "; cin >> a[i]; }
    }

    double sum = 0; for (int i = 0;i < n;i++) sum += a[i];
    cout << "The average number of movies seen is " << sum / n << ".\n";

    sort(a, a + n);
    double med = (n % 2) ? a[n / 2] : (a[n / 2 - 1] + a[n / 2]) / 2.0;
    cout << "The median of the number of movies seen is " << med << ".\n";

    int mode = -1, cnt = 1, best = 1;
    for (int i = 1;i < n;i++) {
        if (a[i] == a[i - 1]) cnt++; else cnt = 1;
        if (cnt > best) { best = cnt; mode = a[i]; }
    }
    if (mode == -1) cout << "The set has no mode.\n";
    else cout << "The mode of the number of movies seen is " << mode << ".\n";

    delete[] a;
}
