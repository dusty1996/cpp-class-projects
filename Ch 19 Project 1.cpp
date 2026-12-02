#include <iostream>
#include <string>
using namespace std;

#include "DynamicQueue.h"

int main()
{
    int type;
    cout << "Select queue type:\n";
    cout << "1. int\n";
    cout << "2. double\n";
    cout << "3. string\n";
    cout << "Choice: ";
    cin >> type;

    int menuChoice;

    if (type == 1)
    {
        DynamicQueue<int> q;
        int val;

        while (true)
        {
            cout << "\n--- INT QUEUE MENU ---\n";
            cout << "1. Enqueue\n2. Dequeue\n3. Display\n4. Quit\n";
            cin >> menuChoice;

            if (menuChoice == 1)
            {
                cout << "Enter an int: ";
                cin >> val;
                q.enqueue(val);
            }
            else if (menuChoice == 2)
            {
                if (q.dequeue(val))
                    cout << "Dequeued: " << val << endl;
                else
                    cout << "Queue is empty!\n";
            }
            else if (menuChoice == 3)
            {
                q.display();
            }
            else break;
        }
    }
    else if (type == 2)
    {
        DynamicQueue<double> q;
        double val;

        while (true)
        {
            cout << "\n--- DOUBLE QUEUE MENU ---\n";
            cout << "1. Enqueue\n2. Dequeue\n3. Display\n4. Quit\n";
            cin >> menuChoice;

            if (menuChoice == 1)
            {
                cout << "Enter a double: ";
                cin >> val;
                q.enqueue(val);
            }
            else if (menuChoice == 2)
            {
                if (q.dequeue(val))
                    cout << "Dequeued: " << val << endl;
                else
                    cout << "Queue is empty!\n";
            }
            else if (menuChoice == 3)
            {
                q.display();
            }
            else break;
        }
    }
    else if (type == 3)
    {
        DynamicQueue<string> q;
        string val;

        while (true)
        {
            cout << "\n--- STRING QUEUE MENU ---\n";
            cout << "1. Enqueue\n2. Dequeue\n3. Display\n4. Quit\n";
            cin >> menuChoice;

            if (menuChoice == 1)
            {
                cout << "Enter a string: ";
                cin >> val;
                q.enqueue(val);
            }
            else if (menuChoice == 2)
            {
                if (q.dequeue(val))
                    cout << "Dequeued: " << val << endl;
                else
                    cout << "Queue is empty!\n";
            }
            else if (menuChoice == 3)
            {
                q.display();
            }
            else break;
        }
    }
    else
    {
        cout << "Invalid type.\n";
    }

    return 0;
}

