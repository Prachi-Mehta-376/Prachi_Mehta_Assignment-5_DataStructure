#include <iostream>
using namespace std;

class Node {
public:
    int info;
    Node* next;
    Node(int x) {
        info = x;
        next = NULL;
    }
};

int middleElement(Node* head) {
    Node* p = head;
    Node* q = head;

    while (q != NULL && q->next != NULL) {
        p = p->next;
        q = q->next->next;
    }
    return p->info;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << middleElement(head);

    return 0;
}
