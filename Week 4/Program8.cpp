#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

class SingleLinkedList {
private:
    Node* head;

public:
    SingleLinkedList() {
        head = NULL;
    }

    void append(int dataVal) {
        Node* newNode = new Node;
        newNode->val = dataVal;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            Node* curr = head;
            while (curr->next != NULL) {
                curr = curr->next;
            }
            curr->next = newNode;
        }
    }

    void insertAt(int pos, int dataVal) {
        Node* newNode = new Node;
        newNode->val = dataVal;

        if (pos == 1) {
            newNode->next = head;
            head = newNode;
        } else {
            Node* curr = head;
            for (int i = 1; i < pos - 1 && curr != NULL; i++) {
                curr = curr->next;
            }
            if (curr != NULL) {
                newNode->next = curr->next;
                curr->next = newNode;
            }
        }
    }

    void display() {
        Node* curr = head;
        while (curr != NULL) {
            cout << curr->val << " ";
            curr = curr->next;
        }
        cout << endl;
    }
};

int main() {
    SingleLinkedList listObj;
    listObj.append(10);
    listObj.append(20);
    listObj.append(30);
    listObj.append(40);

    cout << "Original List: ";
    listObj.display();

    listObj.insertAt(3, 25);
    cout << "After Insert: ";
    listObj.display();

    return 0;
}