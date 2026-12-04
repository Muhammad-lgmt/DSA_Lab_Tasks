#include <iostream>
using namespace std;

class LinkedQueue {
private:
    struct QueueNode {
        int val;
        QueueNode* link;
    };
    QueueNode* head;
    QueueNode* tail;
    int itemCount;

public:
    LinkedQueue() {
        head = nullptr;
        tail = nullptr;
        itemCount = 0;
    }

    ~LinkedQueue() {
        while (head != nullptr) {
            QueueNode* current = head;
            head = head->link;
            delete current;
        }
        tail = nullptr;
    }

    bool empty() {
        return head == nullptr;
    }

    void enqueue(int item) {
        QueueNode* created = new QueueNode{item, nullptr};
        if (empty()) {
            head = created;
            tail = created;
        } else {
            tail->link = created;
            tail = created;
        }
        itemCount++;
    }

    int dequeue() {
        if (empty()) {
            cout << "Queue Underflow!" << endl;
            return -1;
        }
        QueueNode* current = head;
        int removedVal = current->val;
        head = head->link;
        if (head == nullptr) {
            tail = nullptr;
        }
        delete current;
        itemCount--;
        return removedVal;
    }

    int peekFront() {
        if (empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return head->val;
    }

    int getSize() {
        return itemCount;
    }
};

int main() {
    LinkedQueue myQueue;

    myQueue.enqueue(10);
    myQueue.enqueue(20);
    myQueue.enqueue(30);

    cout << "Front element: " << myQueue.peekFront() << endl;
    cout << "Queue size: " << myQueue.getSize() << endl;

    cout << "Removed: " << myQueue.dequeue() << endl;
    cout << "Removed: " << myQueue.dequeue() << endl;

    cout << "Front element: " << myQueue.peekFront() << endl;
    cout << "Queue size: " << myQueue.getSize() << endl;

    cout << "Is queue empty? ";
    if (myQueue.empty()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
