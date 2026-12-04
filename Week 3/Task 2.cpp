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
        int total;
        cout << "Enter size: ";
        cin >> total;
        currentSize = total;

        cout << "Enter " << currentSize << " numbers: ";
        for (int i = 0; i < currentSize; i++) {
            cin >> items[i];
        }
    }

    void remove() {
        int targetIdx;
        cout << "Enter index to delete: ";
        cin >> targetIdx;

        for (int i = targetIdx; i < currentSize - 1; i++) {
            items[i] = items[i + 1];
        }
        currentSize--;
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