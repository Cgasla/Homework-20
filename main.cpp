#include "LinkedList.h"
#include "SwapOps.h"
#include <iostream>
using namespace std;

int main() {
    LinkedList list1;
    for (int i = 1; i <= 5; i++) list1.pushBack(i);

    cout << "=== Neighbor exchange ===\n";
    cout << "Before:    "; list1.print();

    Node* node = list1.findByValue(2);
    list1.head = swapWithNext(list1.head, node);

    cout << "After (swap 2<->3): "; list1.print();

    node = list1.findByValue(1);
    list1.head = swapWithNext(list1.head, node);

    cout << "After (swap heads): "; list1.print();

    LinkedList list2;
    for (int i = 1; i <= 6; i++) list2.pushBack(i);

    cout << "\n=== Exchange of arbitrary ===\n";
    cout << "Before:    "; list2.print();

    Node* n1 = list2.findByValue(1);
    Node* n5 = list2.findByValue(5);
    list2.head = swapNodes(list2.head, n1, n5);
    cout << "After (swap 1<->5): "; list2.print();

    Node* n2 = list2.findByValue(2);
    Node* n3 = list2.findByValue(3);
    list2.head = swapNodes(list2.head, n2, n3);
    cout << "After (swap 2<->3): "; list2.print();

    return 0;
}
