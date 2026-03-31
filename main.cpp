#include "LinkedList.h"
#include "MergeSort.h"
#include <iostream>
using namespace std;
int main() {
    LinkedList list1;
    int data1[] = {5, 3, 8, 1, 9, 2, 7, 4, 6};
    for (int x : data1) list1.pushBack(x);

    cout << "=== Test 1 ===\n";
    cout << "Before:    "; list1.print();
    list1.head = mergeSort(list1.head);
    cout << "After: "; list1.print();

    LinkedList list2;
    int data2[] = {1, 2, 3, 4, 5};
    for (int x : data2) list2.pushBack(x);

    cout << "\n=== Test 2 (Already sorted) ===\n";
    cout << "Before:    "; list2.print();
    list2.head = mergeSort(list2.head);
    cout << "After: "; list2.print();

    LinkedList list3;
    int data3[] = {9, 7, 5, 3, 1};
    for (int x : data3) list3.pushBack(x);

    cout << "\n=== Test 3 (reverse order) ===\n";
    cout << "Before:    "; list3.print();
    list3.head = mergeSort(list3.head);
    cout << "After: "; list3.print();

    LinkedList list4;
    int data4[] = {4, 2, 4, 1, 2, 3};
    for (int x : data4) list4.pushBack(x);
    cout << "\n=== Test 4 (duplicates) ===\n";
    cout << "Before:    "; list4.print();
    list4.head = mergeSort(list4.head);
    cout << "After: "; list4.print();

    LinkedList list5;
    list5.pushBack(42);

    cout << "\n=== Test 5 (one element) ===\n";
    cout << "Before:    "; list5.print();
    list5.head = mergeSort(list5.head);
    cout << "After: "; list5.print();

    return 0;
}

