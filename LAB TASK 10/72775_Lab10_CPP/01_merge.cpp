#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Shaheryar Khan | SAP ID: 72775
struct Node {
    int val;
    Node* next;
    Node(int v, Node* n = nullptr) : val(v), next(n) {}
};
struct Compare {
    bool operator()(Node* a, Node* b) const {
        return a->val > b->val;
    }
};
Node* mergeLists(const vector<Node*>& lists) {
    priority_queue<Node*, vector<Node*>, Compare> pq;
    for (Node* p : lists) if (p) pq.push(p);
    Node dummy(0), *tail = &dummy;
    while (!pq.empty()) {
        Node* p = pq.top(); pq.pop();
        if (p->next) pq.push(p->next);
        tail->next = p;
        tail = p;
    }
    tail->next = nullptr;
    return dummy.next;
}
int main() {
    vector<Node*> lists = {
        new Node(1, new Node(4, new Node(5))),
        new Node(1, new Node(3, new Node(4))),
        new Node(2, new Node(6))
    };
    cout << "Shaheryar Khan | SAP ID: 72775\n";
    cout << "Merged list: ";
    Node* p = mergeLists(lists);
    while (p) {
        cout << p->val << ' ';
        Node* old = p; p = p->next; delete old;
    }
    cout << '\n';
}
