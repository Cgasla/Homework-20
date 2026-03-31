#include "LinkedList.h"
#include "CopyList.h"
#include <iostream>
using namespace std;

int main() {
    LinkedList original;
    for (int i = 1; i <= 6; i++) original.pushBack(i);

    cout << "Original:  "; original.print();

    Node* copiedHead = copyList(original.head);
    LinkedList copy(copiedHead);

    cout << "Copy:     "; copy.print();

    // Перевірка незалежності — змінюємо оригінал
    original.head->data = 999;
    cout << "\nAfter changing the original (head = 999):\n";
    cout << "Original:  "; original.print();
    cout << "Copy:     "; copy.print();

    cout << "\nChecking the prev in the copy (from the tail):\n";
    Node* cur = copy.head;
    while (cur->next) cur = cur->next;
    while (cur) {
        cout << cur->data;
        if (cur->prev) cout << " <-> ";
        cur = cur->prev;
    }
    cout << "\n";

    return 0;
}

