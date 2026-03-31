#include "LinkedList.h"
#include <iostream>
#include <stdexcept>
using namespace std;
LinkedList::LinkedList() : head(nullptr) {}

LinkedList::~LinkedList() {
    clear();
}

void LinkedList::pushBack(int value) {
    Node* node = new Node(value);
    if (!head) { head = node; return; }
    Node* cur = head;
    while (cur->next) cur = cur->next;
    cur->next = node;
    node->prev = cur;
}

// Вставка перед вузлом before
void LinkedList::insertBefore(Node* before, int value) {
    if (!before) throw invalid_argument("before == nullptr");

    Node* node = new Node(value);

    node->next = before;
    node->prev = before->prev;

    if (before->prev != nullptr)
        before->prev->next = node;
    else
        head = node;

    before->prev = node;
}

int LinkedList::size() const {
    int count = 0;
    Node* cur = head;
    while (cur) {
        count++;
        cur = cur->next;
    }
    return count;
}

void LinkedList::clear() {
    Node* cur = head;
    while (cur) {
        Node* tmp = cur->next;
        delete cur;
        cur = tmp;
    }
    head = nullptr;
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
    if (!head) {cout << "(empty)\n"; return; }
    Node* cur = head;
    while (cur) {
        cout << cur->data;
        if (cur->next) cout << " <-> ";
        cur = cur->next;
    }
    cout << "\n";
}