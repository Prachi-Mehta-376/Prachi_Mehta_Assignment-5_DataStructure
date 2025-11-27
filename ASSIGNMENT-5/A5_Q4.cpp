#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int x) {
        val = x;
        next = NULL;
    }
};

Node* rev(Node* start) {
    Node* a = NULL;
    Node* b = start;
    Node* c;
    
    while (b) {
        c = b->next;
        b->next = a;
        a = b;
        b = c;
    }
    return a;
}

void show(Node* p) {
    while (p) {
        cout << p->val << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    head = rev(head);
    show(head);

    return 0;
}
