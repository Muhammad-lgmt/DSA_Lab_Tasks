#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    Node* head = new Node;
    head->val = 10;
    head->next = NULL;

    cout << head->val << endl;

    delete head;
    return 0;
}