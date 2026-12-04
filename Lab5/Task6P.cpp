#include <iostream>
using namespace std;

int main() {
    const int LIMIT = 5;
    int dataStack[LIMIT];
    int topPos = -1;
    int inputVal;

    for (int idx = 0; idx < LIMIT; idx++) {
        cout << "Enter number " << idx + 1 << ": ";
        cin >> inputVal;
        dataStack[++topPos] = inputVal;
    }

    cout << "\nStack contents (top to bottom):\n";
    int curr = topPos;
    while (curr >= 0) {
        cout << dataStack[curr] << endl;
        curr--;
    }

    return 0;
}
