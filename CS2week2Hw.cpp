#include <iostream>
using namespace std;

int* allocateArray(int size) {
    int* arr = new int[size];
    for (int i = 0; i < size; i++)
        arr[i] = i;
    return arr;
}

int main() {
    int size;
    cout << "Enter an array size: ";
    cin >> size;

    int* arr = allocateArray(size);

    for (int i = 0; i < size; i++)
        cout << "Element " << i << " has the value " << arr[i] << endl;

    delete[] arr;
}
