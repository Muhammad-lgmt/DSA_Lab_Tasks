#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    Node* n1 = new Node{10, nullptr};
    Node* n2 = new Node{80, nullptr};
    Node* n3 = new Node{30, nullptr};

    n1->next = n2;
    n2->next = n3;
    n3->next = n1;

    cout << n1->val << " ";
    cout << n1->next->val << " ";
    cout << n2->next->next->val << endl;

    delete n1;
    delete n2;
    delete n3;

    return 0;
}
