// Day 80: Length and Search in a Linked List
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

int main() {
    int n, key;
    cin >> n;
    Node dummy(0);
    Node* tail = &dummy;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    cin >> key;

    int length = 0, position = -1;
    for (Node* cur = dummy.next; cur; cur = cur->next) {
        length++;
        if (position == -1 && cur->val == key) position = length;
    }
    cout << length << "\n" << position << "\n";
    return 0;
}
