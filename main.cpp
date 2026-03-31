#include "LinkedList.h"
#include "BubbleSort.h"
#include <iostream>
using namespace std;

int main() {
    LinkedList list1;
    int data1[] = {5, 3, 8, 1, 9, 2, 7, 4, 6};
    for (int x : data1) list1.pushBack(x);

    cout << "=== Test 1 ===\n";
    cout << "Before:    "; list1.print();
    bubbleSort(list1.head);
    cout << "After: "; list1.print();

    LinkedList list2;
    int data2[] = {1, 2, 3, 4, 5};
    for (int x : data2) list2.pushBack(x);

    cout << "\n=== Test 2 (already sorted) ===\n";
    cout << "Before:    "; list2.print();
    bubbleSort(list2.head);
    cout << "After: "; list2.print();

    LinkedList list3;
    int data3[] = {5, 4, 3, 2, 1};
    for (int x : data3) list3.pushBack(x);

    cout << "\n=== Test 3 (reverse order) ===\n";
    cout << "Before:    "; list3.print();
    bubbleSort(list3.head);
    cout << "After: "; list3.print();

    LinkedList list4;
    list4.pushBack(42);

    cout << "\n=== Test 4 (one element) ===\n";
    cout << "Before:    "; list4.print();
    bubbleSort(list4.head);
    cout << "After: "; list4.print();

    cout << "\n=== Checking prev (list 1, from tail) ===\n";
    Node* cur = list1.head;
    while (cur->next) cur = cur->next;
    while (cur) {
        cout << cur->data;
        if (cur->prev) cout << " <-> ";
        cur = cur->prev;
    }
    cout << "\n";

    return 0;
}
