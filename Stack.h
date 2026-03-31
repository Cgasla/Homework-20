#pragma once
#include "Node.h"
#include <stdexcept>

class Stack {
private:
    Node* top;
public:
    Stack();
    ~Stack();
    void push(int value);
    int pop();
    bool isEmpty() const;
};
