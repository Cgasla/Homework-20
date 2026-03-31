#include "Stack.h"
#include <iostream>
using namespace std;

Stack::Stack() : top(nullptr) {}

Stack::~Stack() {
    while (!isEmpty()) pop();
}

void Stack::push(int value) {
    Node* node = new Node(value);
    node->next = top;
    top = node;
    cout << "[Stack] push(" << value << ")\n";
}

int Stack::pop() {
    if (isEmpty()) throw std::runtime_error("Stack is empty");
    int val = top->data;
    Node* tmp = top;
    top = top->next;
    delete tmp;
    cout << "[Stack] pop() -> " << val << "\n";
    return val;
}

bool Stack::isEmpty() const {
    return top == nullptr;
}