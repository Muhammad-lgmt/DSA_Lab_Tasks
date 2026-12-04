#include <iostream>
using namespace std;

const int MAX_SIZE = 5;
int qData[MAX_SIZE];
int tail = -1;

void addElement(int val) {
    if (tail < MAX_SIZE - 1) {
        qData[++tail] = val;
    }
}

int main() {
    addElement(10);
    addElement(20);
    addElement(30);

    for (int idx = 0; idx <= tail; idx++) {
        cout << qData[idx];
        if (idx < tail) {
            cout << " ";
        }
    }

    return 0;
}
