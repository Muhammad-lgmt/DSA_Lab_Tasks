#include <iostream>
using namespace std;

int main()
{
    int numbers[7] = {23, 34, 43, 23, 44, 53, 45};
    int *ptr = numbers;

    int maxVal = *ptr;
    for (int i = 1; i < 7; i++) {
        if (*(ptr + i) > maxVal) {
            maxVal = *(ptr + i);
        }
    }
    cout << "Maximum value is :" << maxVal << endl;

    int minVal = *ptr;
    for (int i = 1; i < 7; i++) {
        if (*(ptr + i) < minVal) {
            minVal = *(ptr + i);
        }
    }
    cout << "Minimum value is :" << minVal << endl;

    return 0;
}