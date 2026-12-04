#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int topIdx = -1;

    arr[++topIdx] = 10;
    arr[++topIdx] = 20;
    arr[++topIdx] = 30;

    cout << "Top element before pop: " << arr[topIdx] << endl;
    topIdx--;
    cout << "Top element after pop: " << arr[topIdx] << endl;

    return 0;
}
