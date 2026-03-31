#pragma once
#include "Node.h"

class LinkedList {
private:
    Node* head;
    Node* tail;

public:
    LinkedList();
    ~LinkedList();

    void pushBack(int value);
    Node* findByValue(int value);
    void printInfo(Node* s);
};