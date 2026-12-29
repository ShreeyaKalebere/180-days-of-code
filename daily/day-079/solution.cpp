// Day 79: Delete a Node at a Given Position
// Reference solution (added automatically).

#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

int main() {
    int n, pos;
    cin >> n;
    Node dummy(0);
    Node* tail = &dummy;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    cin >> pos;

    Node* prev = &dummy;
    for (int i = 1; i < pos; i++) prev = prev->next;
    Node* victim = prev->next;
    prev->next = victim->next;
    delete victim;

    if (!dummy.next) cout << "EMPTY\n";
    for (Node* cur = dummy.next; cur; cur = cur->next) cout << cur->val << (cur->next ? " " : "\n");
    return 0;
}
