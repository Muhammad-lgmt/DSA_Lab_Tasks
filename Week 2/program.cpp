#include <iostream>
using namespace std;

int main()
{
    int val = 10;
    int *ptr = &val;

    cout << "x = " << val << endl;
    cout << "&x = " << &val << endl;
    cout << "p = " << ptr << endl;

    return 0;
}