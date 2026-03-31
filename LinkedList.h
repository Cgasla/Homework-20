#pragma once
#include "Node.h"

class LinkedList {
private:
    Node* head;

public:
    LinkedList();
    ~LinkedList();

    void pushBack(int value);
    void insertBefore(Node* before, int value);
    int size() const;
    void clear();
    Node* findByValue(int value);
    void print() const;
};