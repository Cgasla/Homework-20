#pragma once
#include "Node.h"

class LinkedList {
public:
    Node* head;

    LinkedList();
    ~LinkedList();

    void pushBack(int value);
    Node* findByValue(int value);
    void print() const;
};