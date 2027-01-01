// Day 83: Middle of a Linked List
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

int main() {
    int n;
    cin >> n;
    Node dummy(0);
    Node* tail = &dummy;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    Node* slow = dummy.next;
    Node* fast = dummy.next;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    cout << slow->val << endl;
    return 0;
}
