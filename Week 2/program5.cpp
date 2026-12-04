#include <iostream>
using namespace std;

int main()
{
    int target;
    int marksList[7] = {45, 34, 53, 896, 435, 664, 865};
    int *ptr = marksList;

    cout << "Enter number you want to find: ";
    cin >> target;

    for (int i = 0; i < 7; i++) {
        if (target == *(ptr + i)) {
            cout << "Index of that number is: " << i 
                 << "\nand Address of that operator is :" << (ptr + i) << endl;
        }
    }

    return 0;
}