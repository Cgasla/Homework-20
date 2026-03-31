#include "LinkedList.h"
#include <iostream>
using namespace std;
int main() {
    LinkedList list;

    list.pushBack(1);
    list.pushBack(2);
    list.pushBack(4);
    list.pushBack(5);

    cout << "Initial list:\n";
    list.print();
    cout << "Size: " << list.size() << "\n";

    Node* before = list.findByValue(4);
    list.insertBefore(before, 3);
    cout << "\nAfter inserting 3 before the node 4:\n";
    list.print();
    cout << "Size: " << list.size() << "\n";

    Node* head = list.findByValue(1);
    list.insertBefore(head, 0);
    cout << "\nAfter inserting 0 before the head:\n";
    list.print();
    cout << "Size: " << list.size() << "\n";

    cout << "\nDeleting a list...\n";
    list.clear();
    cout << "List after clear(): ";
    list.print();
    cout << "Size: " << list.size() << "\n";

    return 0;
}
