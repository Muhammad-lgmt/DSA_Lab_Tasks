#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    Node* head = new Node;
    Node* second = new Node;

    head->val = 10;
    head->next = second;

    second->val = 20;
    second->next = NULL;

    cout << head->val << " " << second->val << endl;

    delete head;
    delete second;
    return 0;
}