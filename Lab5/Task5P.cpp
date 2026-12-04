#include <iostream>
using namespace std;

int main() {
    const int MAX_CAP = 5;
    int items[MAX_CAP];
    int topIdx = -1;

    int element = 10;
    if (topIdx == MAX_CAP - 1) {
        cout << "Stack overflow: stack is full" << endl;
    } else {
        items[++topIdx] = element;
        cout << element << " pushed onto stack" << endl;
    }

    if (topIdx != -1) {
        cout << "Current top: " << items[topIdx] << endl;
    }

    if (topIdx == -1) {
        cout << "Stack underflow: stack is empty" << endl;
    } else {
        cout << "Popped value: " << items[topIdx--] << endl;
    }

    if (topIdx == -1) {
        cout << "Stack is now empty" << endl;
    } else {
        cout << "Top value after pop: " << items[topIdx] << endl;
    }

    return 0;
}
