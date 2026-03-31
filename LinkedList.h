#pragma once
#include "Node.h"
#include <stdexcept>

class LinkedList {
private:
    Node* head;
    Node* tail;
    int   sz;

public:
    LinkedList();
    LinkedList(const LinkedList& other);
    LinkedList(LinkedList&& other) noexcept;
    ~LinkedList();

    LinkedList& operator=(const LinkedList& other);
    LinkedList& operator=(LinkedList&& other) noexcept;

    void pushFront(int value);
    void pushBack(int value);
    void popFront();
    void popBack();
    int  get(int index) const;   
    int  size() const;
    void print() const;
};