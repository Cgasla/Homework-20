#include "LinkedList.h"

int main() {
    LinkedList list;

    for (int i = 0; i <= 100; i++)
        list.pushBack(i);

    Node* s = list.findByValue(50);
    list.printInfo(s);

    return 0;
}

