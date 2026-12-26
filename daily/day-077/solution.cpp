// Day 77: Insert at the Head
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v, Node* n = nullptr) : val(v), next(n) {}
};

Node* insertHead(Node* head, int x) {
    return new Node(x, head);
}

int main() {
    int n;
    cin >> n;
    Node* head = nullptr;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        head = insertHead(head, x);
    }
    for (Node* cur = head; cur; cur = cur->next) cout << cur->val << (cur->next ? " " : "\n");
    return 0;
}
