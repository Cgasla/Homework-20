#include "RemoveAll.h"

Node* removeAll(Node* head, int value) {
    while (head && head->data == value) {
        Node* tmp = head;
        head = head->next;
        delete tmp;
    }

    if (!head) return nullptr;

    Node* cur = head;
    while (cur->next) {
        if (cur->next->data == value) {
            Node* tmp = cur->next;
            cur->next = tmp->next;
            delete tmp;
        } else {
            cur = cur->next;
        }
    }

    return head;
}