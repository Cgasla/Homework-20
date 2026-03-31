#include "Stack.h"
#include "Queue.h"
#include <iostream>
using namespace std;

void demoStack() {
    cout << "=== STACK (LIFO) ===\n";
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.pop();
    s.push(4);
    s.pop();
    int last = s.pop();
    cout << "Останнє знято: " << last << "\n\n";
}

void demoQueue() {
    cout << "=== QUEUE (FIFO) ===\n";
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.dequeue();
    q.enqueue(4);
    q.dequeue();
    int last = q.dequeue();
    cout << "Останнє знято: " << last << "\n";
}

int main() {
    demoStack();
    demoQueue();
    return 0;
}
