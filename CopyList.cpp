#include "CopyList.h"

Node* copyList(Node* head) {
    if (!head) return nullptr;

    Node* newHead = new Node(head->data);
    Node* srcCur  = head->next;
    Node* dstCur  = newHead;

    while (srcCur) {
        Node* node  = new Node(srcCur->data);
        node->prev  = dstCur;
        dstCur->next = node;
        dstCur  = node;
        srcCur  = srcCur->next;
    }

    return newHead;
}