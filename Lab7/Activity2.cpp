#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int nums[SIZE] = {40, 10, 50, 20, 30};

    for (int outer = 0; outer < SIZE - 1; outer++) {
        int smallestIdx = outer;

        for (int inner = outer + 1; inner < SIZE; inner++) {
            if (nums[inner] < nums[smallestIdx]) {
                smallestIdx = inner;
            }
        }

        int swapHolder = nums[outer];
        nums[outer] = nums[smallestIdx];
        nums[smallestIdx] = swapHolder;
    }

    cout << "Sorted Order: ";
    for (int idx = 0; idx < SIZE; idx++) {
        cout << nums[idx] << " ";
    }
    cout << endl;

    return 0;
}
