#include <iostream>
#include <string>
using namespace std;

bool checkPalindrome(const string& text) {
    const int BUFFER_LIMIT = 100;
    char charStack[BUFFER_LIMIT];
    int topIdx = -1;

    for (size_t idx = 0; idx < text.length(); idx++) {
        charStack[++topIdx] = text[idx];
    }

    for (size_t idx = 0; idx < text.length(); idx++) {
        if (text[idx] != charStack[topIdx--]) {
            return false;
        }
    }

    return true;
}

int main() {
    string userInput;
    cout << "Enter a string: ";
    cin >> userInput;

    if (checkPalindrome(userInput)) {
        cout << "Result is valid" << endl;
    } else {
        cout << "Result is invalid" << endl;
    }

    return 0;
}
