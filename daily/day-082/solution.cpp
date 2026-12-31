// Day 82: Reverse a Linked List (Recursive)
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

Node* reverseRec(Node* head) {
    if (!head || !head->next) return head;
    Node* newHead = reverseRec(head->next);
    head->next->next = head;
    head->next = nullptr;
    return newHead;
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
    Node* head = reverseRec(dummy.next);
    for (Node* cur = head; cur; cur = cur->next) cout << cur->val << (cur->next ? " " : "\n");
    return 0;
}
