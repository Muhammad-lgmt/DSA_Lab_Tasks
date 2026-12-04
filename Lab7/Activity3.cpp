#include <iostream>
using namespace std;

int main() {
    const int COUNT = 5;
    int values[COUNT] = {40, 10, 50, 20, 30};

    for (int pass = 0; pass < COUNT - 1; pass++) {
        for (int idx = 0; idx < COUNT - 1 - pass; idx++) {
            if (values[idx] > values[idx + 1]) {
                int tempVal = values[idx];
                values[idx] = values[idx + 1];
                values[idx + 1] = tempVal;
            }
        }
    }

    cout << "Sorted Order: ";
    for (int idx = 0; idx < COUNT; idx++) {
        cout << values[idx] << " ";
    }
    cout << endl;

    return 0;
}
