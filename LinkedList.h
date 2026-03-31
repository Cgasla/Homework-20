#pragma once
#include "Node.h"

class LinkedList {
public:
    Node* head;

    LinkedList();
    explicit LinkedList(Node* existingHead);
    ~LinkedList();

    void pushBack(int value);
    void print() const;
};