#include <iostream>
using namespace std;

int main()
{
    int scores[5];
    int *ptr = scores;

    for (int i = 0; i < 5; i++) {
        cout << "Enter marks: ";
        cin >> *(ptr + i);
    }

    cout << "\nStudent Marks: ";
    for (int i = 0; i < 5; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    return 0;
}