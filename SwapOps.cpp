#include "SwapOps.h"
#include <stdexcept>
using namespace std;

Node* swapWithNext(Node* head, Node* node) {
    if (!node || !node->next)
        throw invalid_argument("There is no next node to exchange");

    Node* second = node->next;

    if (node->prev)
        node->prev->next = second;
    else
        head = second;

    second->prev = node->prev;

    node->next = second->next;
    if (second->next)
        second->next->prev = node;

    second->next = node;
    node->prev   = second;

    return head;
}

Node* swapNodes(Node* head, Node* node1, Node* node2) {
    if (!node1 || !node2)
        throw invalid_argument("Node == nullptr");
    if (node1 == node2)
        return head;

    if (node1->prev == node2)
        return swapNodes(head, node2, node1);

    Node* p1 = node1->prev;
    Node* n1 = node1->next;
    Node* p2 = node2->prev;
    Node* n2 = node2->next;

    if (p1) p1->next = node2; else head = node2;
    node2->prev = p1;

    if (n2) n2->prev = node1;
    node1->next = n2;

    if (n1 == node2) {
        node2->next = node1;
        node1->prev = node2;
    } else {
        node2->next = n1;
        if (n1) n1->prev = node2;
        node1->prev = p2;
        if (p2) p2->next = node1;
    }

    return head;
}