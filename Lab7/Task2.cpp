#include <iostream>
using namespace std;

void sortArray(int list[], int len) {
    for (int pass = 0; pass < len - 1; pass++) {
        for (int idx = 0; idx < len - 1 - pass; idx++) {
            if (list[idx] > list[idx + 1]) {
                int tempVal = list[idx];
                list[idx] = list[idx + 1];
                list[idx + 1] = tempVal;
            }
        }
    }
}

int findElement(int list[], int len, int target) {
    int left = 0;
    int right = len - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (list[mid] == target) {
            return mid;
        } else if (target > list[mid]) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    const int CAP = 10;
    int numbers[CAP];
    int targetVal;

    cout << "Enter 10 numbers:" << endl;
    for (int idx = 0; idx < CAP; idx++) {
        cin >> numbers[idx];
    }

    sortArray(numbers, CAP);

    cout << "Sorted numbers: ";
    for (int idx = 0; idx < CAP; idx++) {
        cout << numbers[idx] << " ";
    }

    cout << "\nEnter number to search: ";
    cin >> targetVal;

    int foundPos = findElement(numbers, CAP, targetVal);

    if (foundPos != -1) {
        cout << "Number found at index: " << foundPos << endl;
    } else {
        cout << "Number not found." << endl;
    }

    return 0;
}
