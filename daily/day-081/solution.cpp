// Day 81: Reverse a Linked List (Iterative)
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

Node* reverseList(Node* head) {
    Node* prev = nullptr;
    while (head) {
        Node* nxt = head->next;
        head->next = prev;
        prev = head;
        head = nxt;
    }
    return prev;
}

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
    Node* head = reverseList(dummy.next);
    for (Node* cur = head; cur; cur = cur->next) cout << cur->val << (cur->next ? " " : "\n");
    return 0;
}
