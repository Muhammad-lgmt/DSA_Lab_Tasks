#include <iostream>
using namespace std;

class CustomList {
private:
    int items[10];
    int currentSize;

public:
    CustomList() {
        currentSize = 0;
    }

    void input() {
        cout << "Enter size: ";
        cin >> currentSize;

        cout << "Enter " << currentSize << " numbers: ";
        for (int i = 0; i < currentSize; i++) {
            cin >> items[i];
        }
    }

    void remove() {
        int val;
        cout << "Enter number to delete: ";
        cin >> val;

        int targetIdx = -1;
        for (int i = 0; i < currentSize; i++) {
            if (items[i] == val) {
                targetIdx = i;
                break;
            }
        }

        if (targetIdx != -1) {
            for (int i = targetIdx; i < currentSize - 1; i++) {
                items[i] = items[i + 1];
            }
            currentSize--;
        }
    }

    void display() {
        cout << "List: ";
        for (int i = 0; i < currentSize; i++) {
            cout << items[i] << " ";
        }
        cout << endl;
    }

    int Length() {
        return currentSize;
    }
};

int main() {
    CustomList listObj;
    listObj.input();
    listObj.display();
    listObj.remove();
    listObj.display();

    cout << "Length of list is: " << listObj.Length() << endl;

    return 0;
}