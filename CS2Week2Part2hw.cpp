#include <iostream>
using namespace std;

int* expand(int arr[], int size) {
    int* newArr = new int[size * 2];
    for (int i = 0; i < size; i++) newArr[i] = arr[i];
    for (int i = size; i < size * 2; i++) newArr[i] = 0;
    return newArr;
}

int main() {
    int arr[] = { 1, 2, 3, 4, 5 }, size = 5;

    cout << "The contents of the original array are:\n";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << "\n";

    int* expanded = expand(arr, size);

    cout << "The contents of the expanded array are:\n";
    for (int i = 0; i < size * 2; i++) cout << expanded[i] << " ";
    cout << "\n";

    delete[] expanded;
}
