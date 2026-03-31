#include "LinkedList.h"
#include "RemoveAll.h"
#include <iostream>
using namespace std;

int main() {
    LinkedList list1;
    int data1[] = {1, 3, 2, 3, 4, 3};
    for (int x : data1) list1.pushBack(x);

    cout << "=== Test 1 ===\n";
    cout << "Before:    "; list1.print();
    list1.head = removeAll(list1.head, 3);
    cout << "After: "; list1.print();

    LinkedList list2;
    int data2[] = {3, 3, 1, 2, 4};
    for (int x : data2) list2.pushBack(x);

    cout << "\n=== Test 2 (3 at the beginning) ===\n";
    cout << "Before:    "; list2.print();
    list2.head = removeAll(list2.head, 3);
    cout << "After: "; list2.print();

    LinkedList list3;
    int data3[] = {3, 3, 3};
    for (int x : data3) list3.pushBack(x);

    cout << "\n=== Test 3 (All = 3) ===\n";
    cout << "Before:    "; list3.print();
    list3.head = removeAll(list3.head, 3);
    cout << "After: "; list3.print();

    LinkedList list4;
    int data4[] = {1, 2, 4, 5};
    for (int x : data4) list4.pushBack(x);

    cout << "\n=== Test 4 (there is no 3) ===\n";
    cout << "Before:    "; list4.print();
    list4.head = removeAll(list4.head, 3);
    cout << "After: "; list4.print();

    return 0;
}
