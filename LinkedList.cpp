#include "LinkedList.h"
#include <iostream>
#include <stdexcept>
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
}

void LinkedList::insertAfter(Node* after, int value) {
    if (!after) throw invalid_argument("after == nullptr");
    Node* node = new Node(value);
    node->next = after->next;
    after->next = node;
}

// Вилучення вузла після after
void LinkedList::removeAfter(Node* after) {
    if (!after) throw invalid_argument("after == nullptr");
    if (!after->next) throw runtime_error("There is no node after after");
    Node* tmp = after->next;
    after->next = tmp->next;
    delete tmp;
}

Node* LinkedList::getHead() const { return head; }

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
    while (cur) {
        std::cout << cur->data;
        if (cur->next) cout << " -> ";
        cur = cur->next;
    }
    cout << "\n";
}