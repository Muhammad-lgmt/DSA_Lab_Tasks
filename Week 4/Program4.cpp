#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    Node* head = new Node;
    Node* second = new Node;
    Node* third = new Node;

    head->val = 10;
    head->next = second;

    second->val = 20;
    second->next = third;

    third->val = 30;
    third->next = NULL;

    Node* curr = head;
    while (curr != NULL) {
        cout << curr->val << " ";
        curr = curr->next;
    }
    cout << endl;

    delete head;
    delete second;
    delete third;
    return 0;
}