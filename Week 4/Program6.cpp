#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    int totalNodes;

    cout << "How many nodes do you want to create: ";
    cin >> totalNodes;

    for (int i = 1; i <= totalNodes; i++) {
        Node* newNode = new Node;
        cout << "Enter data for node " << i << ": ";
        cin >> newNode->val;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    cout << "\nLinked List: ";
    Node* curr = head;
    while (curr != NULL) {
        cout << curr->val << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}