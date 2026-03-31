#include "BubbleSort.h"

void bubbleSort(Node* head) {
    if (!head || !head->next) return;

    bool swapped;

    do {
        swapped = false;
        Node* cur = head;

        while (cur->next) {
            if (cur->data > cur->next->data) {
                int tmp        = cur->data;
                cur->data      = cur->next->data;
                cur->next->data = tmp;
                swapped = true;
            }
            cur = cur->next;
        }

    } while (swapped);
}