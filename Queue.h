// Queue.h
#pragma once
#include "Node.h"
#include <stdexcept>

class Queue {
private:
    Node* front;
    Node* back;
public:
    Queue();
    ~Queue();
    void enqueue(int value);
    int dequeue();
    bool isEmpty() const;
};