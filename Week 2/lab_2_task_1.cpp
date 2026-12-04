#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 25;
    int firstArr[SIZE];
    int secondArr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        firstArr[i] = i + 1;
        cout << firstArr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < SIZE; i++) {
        secondArr[i] = (i + 1) * 10;
        cout << secondArr[i] << " ";
    }
    cout << "\n\n--- After Swapping ---\n";

    for (int i = 0; i < SIZE; i++) {
        int temp = firstArr[i];
        firstArr[i] = secondArr[i];
        secondArr[i] = temp;
    }

    cout << "First Array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << firstArr[i] << " ";
    }
    cout << endl;

    cout << "Second Array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << secondArr[i] << " ";
    }
    cout << endl;

    return 0;
}