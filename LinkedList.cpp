#include "LinkedList.h"
#include <iostream>
using namespace std;

LinkedList::LinkedList() : head(nullptr), tail(nullptr), sz(0) {}

LinkedList::LinkedList(const LinkedList& other)
    : head(nullptr), tail(nullptr), sz(0)
{
    Node* cur = other.head;
    while (cur) {
        pushBack(cur->data);
        cur = cur->next;
    }
}

LinkedList::LinkedList(LinkedList&& other) noexcept
    : head(other.head), tail(other.tail), sz(other.sz)
{
    other.head = nullptr;
    other.tail = nullptr;
    other.sz   = 0;
}

LinkedList::~LinkedList() {
    Node* cur = head;
    while (cur) {
        Node* tmp = cur->next;
        delete cur;
        cur = tmp;
    }
}

LinkedList& LinkedList::operator=(const LinkedList& other) {
    if (this == &other) return *this;

    this->~LinkedList();
    head = tail = nullptr;
    sz = 0;

    Node* cur = other.head;
    while (cur) {
        pushBack(cur->data);
        cur = cur->next;
    }
    return *this;
}

LinkedList& LinkedList::operator=(LinkedList&& other) noexcept {
    if (this == &other) return *this;

    this->~LinkedList();

    head = other.head;
    tail = other.tail;
    sz   = other.sz;

    other.head = nullptr;
    other.tail = nullptr;
    other.sz   = 0;

    return *this;
}

void LinkedList::pushFront(int value) {
    Node* node = new Node(value);
    if (!head) {
        head = tail = node;
    } else {
        node->next = head;
        head->prev = node;
        head = node;
    }
    sz++;
}

void LinkedList::pushBack(int value) {
    Node* node = new Node(value);
    if (!tail) {
        head = tail = node;
    } else {
        node->prev = tail;
        tail->next = node;
        tail = node;
    }
    sz++;
}

void LinkedList::popFront() {
    if (!head) throw underflow_error("The list is empty");
    Node* tmp = head;
    head = head->next;
    if (head) head->prev = nullptr;
    else      tail = nullptr;
    delete tmp;
    sz--;
}

void LinkedList::popBack() {
    if (!tail) throw underflow_error("The list is empty");
    Node* tmp = tail;
    tail = tail->prev;
    if (tail) tail->next = nullptr;
    else      head = nullptr;
    delete tmp;
    sz--;
}

int LinkedList::get(int index) const {
    if (index < 0 || index >= sz)
        throw out_of_range("Index outside the list");
    Node* cur = head;
    for (int i = 0; i < index; i++) cur = cur->next;
    return cur->data;
}

int LinkedList::size() const { return sz; }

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