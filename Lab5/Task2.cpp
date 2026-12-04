#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* link;

    Node(int item) {
        val = item;
        link = nullptr;
    }
};

class LinkedList {
private:
    Node* start;

public:
    LinkedList() {
        start = nullptr;
    }

    void addFront(int item) {
        Node* created = new Node(item);
        created->link = start;
        start = created;
    }

    void addBack(int item) {
        Node* created = new Node(item);
        if (start == nullptr) {
            start = created;
            return;
        }
        Node* runner = start;
        while (runner->link != nullptr) {
            runner = runner->link;
        }
        runner->link = created;
    }

    void addAtPos(int item, int pos) {
        if (pos <= 1) {
            addFront(item);
            return;
        }

        Node* runner = start;
        int step = 1;
        while (step < pos - 1 && runner != nullptr) {
            runner = runner->link;
            step++;
        }

        if (runner == nullptr) {
            cout << "Position out of range!" << endl;
            return;
        }

        Node* created = new Node(item);
        created->link = runner->link;
        runner->link = created;
    }

    void removeFront() {
        if (start == nullptr) {
            cout << "Nothing to delete, list is empty!" << endl;
            return;
        }
        Node* target = start;
        start = start->link;
        delete target;
    }

    void removeBack() {
        if (start == nullptr) {
            cout << "Nothing to delete, list is empty!" << endl;
            return;
        }
        if (start->link == nullptr) {
            delete start;
            start = nullptr;
            return;
        }

        Node* runner = start;
        while (runner->link->link != nullptr) {
            runner = runner->link;
        }
        delete runner->link;
        runner->link = nullptr;
    }

    void removeAtPos(int pos) {
        if (start == nullptr) {
            cout << "Nothing to delete, list is empty!" << endl;
            return;
        }
        if (pos <= 1) {
            removeFront();
            return;
        }

        Node* runner = start;
        int step = 1;
        while (step < pos - 1 && runner->link != nullptr) {
            runner = runner->link;
            step++;
        }

        if (runner->link == nullptr) {
            cout << "Position out of range!" << endl;
            return;
        }

        Node* target = runner->link;
        runner->link = target->link;
        delete target;
    }

    bool contains(int item) {
        Node* runner = start;
        while (runner != nullptr) {
            if (runner->val == item) {
                return true;
            }
            runner = runner->link;
        }
        return false;
    }

    void printList() {
        if (start == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* runner = start;
        while (runner != nullptr) {
            cout << runner->val << " -> ";
            runner = runner->link;
        }
        cout << "NULL" << endl;
    }

    ~LinkedList() {
        while (start != nullptr) {
            Node* target = start;
            start = start->link;
            delete target;
        }
    }
};

int main() {
    LinkedList myList;

    myList.addFront(20);
    myList.addFront(10);
    myList.addBack(30);
    myList.addBack(40);
    cout << "Initial list: ";
    myList.printList();

    myList.addAtPos(25, 3);
    cout << "After inserting 25 at position 3: ";
    myList.printList();

    cout << "Looking for 25: ";
    if (myList.contains(25)) {
        cout << "Found" << endl;
    } else {
        cout << "Not Found" << endl;
    }

    myList.removeFront();
    cout << "After removing first node: ";
    myList.printList();

    myList.removeBack();
    cout << "After removing last node: ";
    myList.printList();

    myList.removeAtPos(2);
    cout << "After removing node at position 2: ";
    myList.printList();

    return 0;
}
