#pragma once
#include "Node.h"

class LinkedList {
private:
    Node* head;

public:
    LinkedList();
    ~LinkedList();

    void pushBack(int value);
    void insertAfter(Node* after, int value);
    void removeAfter(Node* after);
    Node* getHead() const;
    Node* findByValue(int value);
    void print() const;
};