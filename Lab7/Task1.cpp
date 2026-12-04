#include <iostream>
using namespace std;

void runBubbleSort(int list[], int len) {
    for (int pass = 0; pass < len - 1; pass++) {
        for (int idx = 0; idx < len - 1 - pass; idx++) {
            if (list[idx] > list[idx + 1]) {
                int holder = list[idx];
                list[idx] = list[idx + 1];
                list[idx + 1] = holder;
            }
        }
    }
}

void runSelectionSort(int list[], int len) {
    for (int outer = 0; outer < len - 1; outer++) {
        int minPos = outer;
        for (int inner = outer + 1; inner < len; inner++) {
            if (list[inner] < list[minPos]) {
                minPos = inner;
            }
        }
        int holder = list[outer];
        list[outer] = list[minPos];
        list[minPos] = holder;
    }
}

int performBinarySearch(int list[], int len, int target) {
    int start = 0;
    int end = len - 1;

    while (start <= end) {
        int middle = start + (end - start) / 2;
        if (list[middle] == target) {
            return middle;
        } else if (target > list[middle]) {
            start = middle + 1;
        } else {
            end = middle - 1;
        }
    }
    return -1;
}

void printArray(int list[], int len) {
    for (int idx = 0; idx < len; idx++) {
        cout << list[idx] << " ";
    }
    cout << endl;
}

int main() {
    int total;
    cout << "Enter array size: ";
    cin >> total;

    int elements[100];
    cout << "Enter " << total << " elements:" << endl;
    for (int idx = 0; idx < total; idx++) {
        cin >> elements[idx];
    }

    int option;
    cout << "\n--- Select Operation ---" << endl;
    cout << "1. Bubble Sort" << endl;
    cout << "2. Selection Sort" << endl;
    cout << "3. Binary Search (sorts array first)" << endl;
    cout << "Enter your choice: ";
    cin >> option;

    switch (option) {
        case 1:
            runBubbleSort(elements, total);
            cout << "Sorted using Bubble Sort: ";
            printArray(elements, total);
            break;

        case 2:
            runSelectionSort(elements, total);
            cout << "Sorted using Selection Sort: ";
            printArray(elements, total);
            break;

        case 3: {
            runBubbleSort(elements, total);
            cout << "Sorted Array: ";
            printArray(elements, total);

            int searchVal;
            cout << "Enter number to search: ";
            cin >> searchVal;

            int resultIdx = performBinarySearch(elements, total, searchVal);
            if (resultIdx != -1) {
                cout << "Number found at index " << resultIdx << endl;
            } else {
                cout << "Number not found in the array." << endl;
            }
            break;
        }

        default:
            cout << "Invalid choice selected." << endl;
            break;
    }

    return 0;
}
