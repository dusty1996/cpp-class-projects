#include "IntList.h"
#include <iostream>
using namespace std;


void IntList::destroy()
{
    ListNode* nodePtr = head;
    while (nodePtr != nullptr)
    {
        ListNode* temp = nodePtr;
        nodePtr = nodePtr->next;
        delete temp;
    }
    head = nullptr;
}

void IntList::copyFrom(const IntList& other)
{
    head = nullptr;
    if (other.head == nullptr)
        return;

    // Copy first node
    head = new ListNode(other.head->value);
    ListNode* destPtr = head;
    ListNode* srcPtr = other.head->next;

    // Copy rest
    while (srcPtr != nullptr)
    {
        destPtr->next = new ListNode(srcPtr->value);
        destPtr = destPtr->next;
        srcPtr = srcPtr->next;
    }
}


IntList::IntList()
{
    head = nullptr;
}

IntList::IntList(const IntList& other)
{
    copyFrom(other);
}

IntList::~IntList()
{
    destroy();
}



// Append to the end of the list
void IntList::appendNode(int num)
{
    ListNode* newNode = new ListNode(num);

    if (head == nullptr)            // empty list
    {
        head = newNode;
    }
    else
    {
        ListNode* nodePtr = head;
        while (nodePtr->next != nullptr)
            nodePtr = nodePtr->next;
        nodePtr->next = newNode;
    }
}

// Insert in sorted order (ascending)
void IntList::insertNode(int num)
{
    ListNode* newNode = new ListNode(num);

    // If the list is empty or new value is smaller than head
    if (head == nullptr || num < head->value)
    {
        newNode->next = head;
        head = newNode;
        return;
    }

    // Find the position (keep list sorted)
    ListNode* nodePtr = head;
    while (nodePtr->next != nullptr && nodePtr->next->value < num)
        nodePtr = nodePtr->next;

    newNode->next = nodePtr->next;
    nodePtr->next = newNode;
}

// Delete by value (first occurrence)
void IntList::deleteNode(int num)
{
    if (head == nullptr)
        return;

    // If the node to delete is at the head
    if (head->value == num)
    {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    // Search for the node to delete
    ListNode* nodePtr = head;
    while (nodePtr->next != nullptr && nodePtr->next->value != num)
        nodePtr = nodePtr->next;

    // If found, remove it
    if (nodePtr->next != nullptr)
    {
        ListNode* temp = nodePtr->next;
        nodePtr->next = temp->next;
        delete temp;
    }
}

// Print the list
void IntList::print() const
{
    ListNode* nodePtr = head;
    while (nodePtr != nullptr)
    {
        cout << nodePtr->value << " ";
        nodePtr = nodePtr->next;
    }
    cout << endl;
}

// Insert at specific position (0-based)
// If pos <= 0, insert at head.
// If pos > current length, append at end.
void IntList::insert(int pos, int num)
{
    if (pos <= 0 || head == nullptr)
    {
        // Insert at head
        ListNode* newNode = new ListNode(num, head);
        head = newNode;
        return;
    }

    ListNode* nodePtr = head;
    int index = 0;

    // Move to node before desired position
    while (nodePtr->next != nullptr && index < pos - 1)
    {
        nodePtr = nodePtr->next;
        index++;
    }

    // Insert after nodePtr
    ListNode* newNode = new ListNode(num, nodePtr->next);
    nodePtr->next = newNode;
}

// Remove node at specific position (0-based)
void IntList::removeByPos(int pos)
{
    if (head == nullptr || pos < 0)
        return;

    // Remove head
    if (pos == 0)
    {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    ListNode* nodePtr = head;
    int index = 0;

    // Move to node before the one to delete
    while (nodePtr->next != nullptr && index < pos - 1)
    {
        nodePtr = nodePtr->next;
        index++;
    }

    // If there's a node at position pos, delete it
    if (nodePtr->next != nullptr)
    {
        ListNode* temp = nodePtr->next;
        nodePtr->next = temp->next;
        delete temp;
    }
}

// Search for a value, return its position or -1
int IntList::search(int value) const
{
    ListNode* nodePtr = head;
    int index = 0;
    while (nodePtr != nullptr)
    {
        if (nodePtr->value == value)
            return index;
        nodePtr = nodePtr->next;
        index++;
    }
    return -1;
}
