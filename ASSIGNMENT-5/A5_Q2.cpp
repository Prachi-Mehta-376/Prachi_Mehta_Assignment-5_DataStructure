#include <iostream>
using namespace std;

class Node {
public:
    int info;
    Node* next;
    Node(int v) {
        info = v;
        next = NULL;
    }
};

void removeAndCount(Node* &head, int key) {
    Node* cur = head;
    Node* prev = NULL;
    int cnt = 0;

    while (cur != NULL) {
        if (cur->info == key) {
            cnt++;
            if (prev == NULL) {
                head = cur->next;
                delete cur;
                cur = head;
            } else {
                prev->next = cur->next;
                delete cur;
                cur = prev->next;
            }
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    cout << "Count: " << cnt << endl;
}

void show(Node* p) {
    while (p != NULL) {
        cout << p->info << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(1);
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(1);
    head->next->next->next->next->next = new Node(3);
    head->next->next->next->next->next->next = new Node(1);

    removeAndCount(head, 1);
    show(head);

    return 0;
}
