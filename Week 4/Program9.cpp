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

    void removeAt(int pos) {
        if (head == NULL) return;

        if (pos == 1) {
            Node* temp = head;
            head = head->next;
            delete temp;
        } else {
            Node* curr = head;
            for (int i = 1; i < pos - 1 && curr->next != NULL; i++) {
                curr = curr->next;
            }
            if (curr->next != NULL) {
                Node* temp = curr->next;
                curr->next = temp->next;
                delete temp;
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

    cout << "Linked List: ";
    listObj.display();

    listObj.removeAt(3);
    cout << "After delete: ";
    listObj.display();

    return 0;
}
