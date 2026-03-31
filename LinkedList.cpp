#include "LinkedList.h"
#include <iostream>
using namespace std;

LinkedList::LinkedList() : head(nullptr) {}

LinkedList::~LinkedList() {
    Node* cur = head;
    while (cur) {
        Node* tmp = cur->next;
        delete cur;
        cur = tmp;
    }
}

void LinkedList::pushBack(int value) {
    Node* node = new Node(value);
    if (!head) { head = node; return; }
    Node* cur = head;
    while (cur->next) cur = cur->next;
    cur->next = node;
    node->prev = cur;
}

Node* LinkedList::findByValue(int value) {
    Node* cur = head;
    while (cur) {
        if (cur->data == value) return cur;
        cur = cur->next;
    }
    return nullptr;
}

void LinkedList::print() const {
    Node* cur = head;
    if (!cur) { cout << "(empty)\n"; return; }
    while (cur) {
        cout << cur->data;
        if (cur->next) cout << " <-> ";
        cur = cur->next;
    }
    cout << "\n";
}