// Day 78: Insert at a Given Position
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v, Node* n = nullptr) : val(v), next(n) {}
};

Node* build(int n) {
    Node dummy(0);
    Node* tail = &dummy;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    return dummy.next;
}

int main() {
    int n, pos, x;
    cin >> n;
    Node* head = build(n);
    cin >> pos >> x;

    if (pos == 1) {
        head = new Node(x, head);
    } else {
        Node* prev = head;
        for (int i = 1; i < pos - 1; i++) prev = prev->next;
        prev->next = new Node(x, prev->next);
    }
    for (Node* cur = head; cur; cur = cur->next) cout << cur->val << (cur->next ? " " : "\n");
    return 0;
}
