#include "Queue.h"
#include <iostream>
using namespace std;

Queue::Queue() : front(nullptr), back(nullptr) {}

Queue::~Queue() {
    while (!isEmpty()) dequeue();
}

void Queue::enqueue(int value) {
    Node* node = new Node(value);
    if (!back) {
        front = back = node;
    } else {
        back->next = node;
        back = node;
    }
    std::cout << "[Queue] enqueue(" << value << ")\n";
}

int Queue::dequeue() {
    if (isEmpty()) throw std::runtime_error("Queue is empty");
    int val = front->data;
    Node* tmp = front;
    front = front->next;
    if (!front) back = nullptr;
    delete tmp;
    cout << "[Queue] dequeue() -> " << val << "\n";
    return val;
}

bool Queue::isEmpty() const {
    return front == nullptr;
}