#include <iostream>
using namespace std;

int main() {
    const int LEN = 5;
    int dataArr[LEN] = {10, 20, 30, 40, 50};
    int target;
    int leftIdx = 0;
    int rightIdx = LEN - 1;
    int foundIndex = -1;

    cout << "Enter number to search: ";
    cin >> target;

    while (leftIdx <= rightIdx) {
        int midIdx = leftIdx + (rightIdx - leftIdx) / 2;

        if (dataArr[midIdx] == target) {
            foundIndex = midIdx;
            break;
        } else if (target > dataArr[midIdx]) {
            leftIdx = midIdx + 1;
        } else {
            rightIdx = midIdx - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Number found at index " << foundIndex << endl;
    } else {
        cout << "Number not found." << endl;
    }

    return 0;
}
