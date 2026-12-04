#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* prev;
    Node* next;
};

int main() {
    Node* nodeA = new Node;
    Node* nodeB = new Node;

    nodeA->val = 10;
    nodeB->val = 20;

    nodeA->prev = nullptr;
    nodeA->next = nodeB;

    nodeB->prev = nodeA;
    nodeB->next = nullptr;

    cout << nodeA->val << " " << nodeA->next->val << endl;

    delete nodeA;
    delete nodeB;

    return 0;
}
