#include <iostream>
using namespace std;

int arraySum(int arr[], int size)
{
    if (size == 0)
        return 0;

    return arr[size - 1] + arraySum(arr, size - 1);
}

int main()
{
    cout << "This program computes the sum of a list of integer numbers.\n";

    int count;
    cout << "  How many numbers are in your list? ";
    cin >> count;

    int* numbers = new int[count];

    cout << "Enter the list of numbers, separated by spaces:\n";

    for (int i = 0; i < count; i++)
        cin >> numbers[i];

    int total = arraySum(numbers, count);

    cout << "The sum of these numbers is " << total << endl;

    delete[] numbers; 
    return 0;
}
