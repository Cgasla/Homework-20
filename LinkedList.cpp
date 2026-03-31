#include "LinkedList.h"
#include <iostream>
using namespace  std;
// --- Node ---

Node::Node(int value) : data(value), next(nullptr), prev(nullptr) {}

// --- LinkedList ---

LinkedList::LinkedList() : head(nullptr), tail(nullptr) {}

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
    if (!tail) {
        head = tail = node;
    } else {
        node->prev = tail;
        tail->next = node;
        tail = node;
    }
}

Node* LinkedList::findByValue(int value) {
    Node* cur = head;
    while (cur) {
        if (cur->data == value) return cur;
        cur = cur->next;
    }
    return nullptr;
}

void LinkedList::printInfo(Node* s) {
    if (!s) { std::cout << "Вузол не знайдено\n"; return; }

    auto val = [](Node* n) -> std::string {
        return n ? std::to_string(n->data) : "nullptr";
    };

    cout << "s = " << s->data << "\n";
    cout << "1. s->next                          = " << val(s->next) << "\n";
    cout << "2. s->prev                          = " << val(s->prev) << "\n";
    cout << "3. s->next->next                    = " << val(s->next ? s->next->next : nullptr) << "\n";
    cout << "4. s->prev->next                    = " << val(s->prev ? s->prev->next : nullptr) << "\n";
    cout << "5. s->prev->prev                    = " << val(s->prev ? s->prev->prev : nullptr) << "\n";

    Node* n6 = s->next ? s->next->next : nullptr;
    cout << "6. s->next->next->prev              = " << val(n6 ? n6->prev : nullptr) << "\n";

    Node* n7 = s->prev ? s->prev->prev : nullptr;
    cout << "7. s->prev->prev->next              = " << val(n7 ? n7->next : nullptr) << "\n";

    // s->next->next->prev->prev->next
    Node* n8 = s->next;                       // 51
    n8 = n8 ? n8->next : nullptr;             // 52
    n8 = n8 ? n8->prev : nullptr;             // 51
    n8 = n8 ? n8->prev : nullptr;             // 50
    n8 = n8 ? n8->next : nullptr;             // 51
    cout << "8. s->next->next->prev->prev->next  = " << val(n8) << "\n";
}