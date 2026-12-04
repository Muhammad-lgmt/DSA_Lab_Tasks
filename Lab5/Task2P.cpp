#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* prev;
    Node* next;
};

class DoublyLinkedList {
private:
    Node* front;

public:
    DoublyLinkedList() {
        front = nullptr;
    }

    ~DoublyLinkedList() {
        while (front != nullptr) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    void addEnd(int item) {
        Node* freshNode = new Node{item, nullptr, nullptr};

        if (front == nullptr) {
            front = freshNode;
            return;
        }

        Node* walker = front;
        while (walker->next != nullptr) {
            walker = walker->next;
        }

        walker->next = freshNode;
        freshNode->prev = walker;
    }

    void printAll() {
        Node* walker = front;
        while (walker != nullptr) {
            cout << walker->val << " ";
            walker = walker->next;
        }
        cout << endl;
    }
};

int main() {
    DoublyLinkedList dll;

    dll.addEnd(10);
    dll.addEnd(20);
    dll.addEnd(30);

    cout << "Doubly Linked List: ";
    dll.printAll();

    return 0;
}
