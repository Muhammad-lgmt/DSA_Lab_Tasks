#include <iostream>
using namespace std;

int main()
{
    int totalElements;
    cout << "Enter size: ";
    cin >> totalElements;

    int *data = new int[totalElements];

    for (int i = 0; i < totalElements; i++) {
        cout << "Enter value: ";
        cin >> data[i];
    }

    cout << "Array: ";
    for (int i = 0; i < totalElements; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    delete[] data;
    return 0;
}