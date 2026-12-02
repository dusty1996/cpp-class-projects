#ifndef INTLIST_H
#define INTLIST_H

class IntList
{
private:
    // Declare a structure for the list
    struct ListNode
    {
        int value;
        ListNode* next;

        ListNode(int v, ListNode* n = nullptr)
            : value(v), next(n) {
        }
    };

    ListNode* head; // List head pointer

    // Destroy function (helper for destructor)
    void destroy();

    // Helper to copy from another list
    void copyFrom(const IntList& other);

public:
    // Constructor
    IntList();

    // Copy constructor
    IntList(const IntList& other);

    // Destructor
    ~IntList();

    // List operations
    void appendNode(int);         // append to end
    void insertNode(int);         // insert in sorted order
    void deleteNode(int);         // delete by value (first match)
    void print() const;           // print list

    void insert(int pos, int);    // insert at a specific position (0-based)
    void removeByPos(int pos);    // delete from a specific position (0-based)

    // simple search: returns position of value, or -1 if not found
    int search(int value) const;
};

#endif
