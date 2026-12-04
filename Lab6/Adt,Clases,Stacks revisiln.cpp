#include <iostream>
using namespace std;

class LinkedStack {
private:
    struct StackNode {
        int val;
        StackNode* link;
    };
    StackNode* headPtr;
    int totalElements;

public:
    LinkedStack() {
        headPtr = nullptr;
        totalElements = 0;
    }

    ~LinkedStack() {
        while (headPtr != nullptr) {
            StackNode* current = headPtr;
            headPtr = headPtr->link;
            delete current;
        }
    }

    bool empty() {
        return headPtr == nullptr;
    }

    void push(int item) {
        StackNode* created = new StackNode{item, headPtr};
        headPtr = created;
        totalElements++;
    }

    int pop() {
        if (empty()) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        StackNode* current = headPtr;
        int removedVal = current->val;
        headPtr = headPtr->link;
        delete current;
        totalElements--;
        return removedVal;
    }

    int peek() {
        if (empty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return headPtr->val;
    }

    int getSize() {
        return totalElements;
    }
};

int main() {
    LinkedStack myStack;

    myStack.push(10);
    myStack.push(20);
    myStack.push(30);

    cout << "Top element: " << myStack.peek() << endl;
    cout << "Stack size: " << myStack.getSize() << endl;

    cout << "Popped: " << myStack.pop() << endl;
    cout << "Popped: " << myStack.pop() << endl;

    cout << "Top element: " << myStack.peek() << endl;
    cout << "Stack size: " << myStack.getSize() << endl;

    cout << "Is stack empty? ";
    if (myStack.empty()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
