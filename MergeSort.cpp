#include "MergeSort.h"

static Node* getMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head->next;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

static Node* merge(Node* left, Node* right) {
    Node dummy(0);
    Node* tail = &dummy;

    while (left && right) {
        if (left->data <= right->data) {
            tail->next = left;
            left = left->next;
        } else {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }

    tail->next = left ? left : right;

    return dummy.next;
}

Node* mergeSort(Node* head) {
    if (!head || !head->next) return head;

    Node* mid   = getMiddle(head);
    Node* right = mid->next;
    mid->next   = nullptr;

    Node* left = mergeSort(head);
    right      = mergeSort(right);

    return merge(left, right);
}