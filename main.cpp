#include "LinkedList.h"
#include <iostream>
using namespace std;

int main() {
    LinkedList list;
    list.pushBack(1);
    list.pushBack(2);
    list.pushBack(3);
    list.pushBack(5);

    cout << "Initial list:\n";
    list.print();

    Node* after = list.findByValue(3);
    list.insertAfter(after, 4);
    cout << "\nAfter insert 4 after node 3:\n";
    list.print();

    Node* before = list.findByValue(2);
    list.removeAfter(before);
    cout << "\nAfter removing the node after node 2:\n";
    list.print();

    return 0;
}
