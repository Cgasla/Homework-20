#pragma once
#include "Node.h"

class LinkedList {
public:
    Node* head;

    LinkedList();
    ~LinkedList();

    void pushBack(int value);
    void print() const;
};