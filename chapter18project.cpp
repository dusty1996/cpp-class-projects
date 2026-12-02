#include <iostream>
#include "IntList.h"
using namespace std;

int main()
{
    IntList list;

    cout << "Appending 10, 30, 50:\n";
    list.appendNode(10);
    list.appendNode(30);
    list.appendNode(50);
    list.print();

    cout << "\nInserting (sorted) 40 and 20:\n";
    list.insertNode(40);
    list.insertNode(20);
    list.print();  

    cout << "\nInsert 5 at position 0 (head) and 25 at position 3:\n";
    list.insert(0, 5);   // at head
    list.insert(3, 25);  // somewhere in the middle
    list.print();

    cout << "\nDelete value 40:\n";
    list.deleteNode(40);
    list.print();

    cout << "\nRemove node at position 2:\n";
    list.removeByPos(2);
    list.print();

    cout << "\nSearch for value 25:\n";
    int pos = list.search(25);
    if (pos != -1)
        cout << "25 found at position " << pos << endl;
    else
        cout << "25 not found\n";

    cout << "\nMake a copy using copy constructor:\n";
    IntList copy(list);
    copy.print();

    cout << "\nProgram finished (destructors will run now).\n";
    return 0;
}
