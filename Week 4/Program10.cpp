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
    int totalCount, insertPos, insertVal, deletePos;

    cout << "Enter the nodes you want to add: ";
    cin >> totalCount;

    for (int i = 1; i <= totalCount; i++) {
        int element;
        cout << "Enter the value you want to add in node: ";
        cin >> element;
        listObj.append(element);
    }

    cout << "\nOriginal List: ";
    listObj.display();

    cout << "\nGive the position you want to insert value: ";
    cin >> insertPos;
    cout << "Give the value: ";
    cin >> insertVal;
    listObj.insertAt(insertPos, insertVal);

    cout << "After Insert: ";
    listObj.display();

    cout << "\nGive the position of value you want to delete: ";
    cin >> deletePos;
    listObj.removeAt(deletePos);

    cout << "After Deletion: ";
    listObj.display();

    return 0;
}