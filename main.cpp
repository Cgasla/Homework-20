#include "LinkedList.h"
#include <iostream>
using namespace std;
int main() {
    LinkedList list;

    cout << "=== pushBack / pushFront ===\n";
    list.pushBack(3);
    list.pushBack(4);
    list.pushBack(5);
    list.pushFront(2);
    list.pushFront(1);
    list.print();
    cout << "\n=== get ===\n";
    cout << "get(0) = " << list.get(0) << "\n";   // 1
    cout << "get(2) = " << list.get(2) << "\n";   // 3
    cout << "get(4) = " << list.get(4) << "\n";   // 5

    cout << "\n=== popFront / popBack ===\n";
    list.popFront();
    cout << "After popFront: "; list.print();
    list.popBack();
    cout << "After popBack:  "; list.print();

    cout << "\n=== Copy ===\n";
    LinkedList copy = list;
    cout << "Copy:     "; copy.print();
    list.pushFront(99);
    cout << "Original after pushFront(99): "; list.print();
    cout << "Copy (unchanged):             "; copy.print();

    cout << "\n=== Moving ===\n";
    LinkedList moved = std::move(copy);
    cout << "After move — moved: "; moved.print();
    cout << "After move — copy:  "; copy.print();

    return 0;
}
