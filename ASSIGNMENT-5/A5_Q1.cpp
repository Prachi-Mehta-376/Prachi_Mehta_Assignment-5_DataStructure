#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int v) {
        data = v;
        next = NULL;
    }
};

class LinkedList {
    Node* start;
public:
    LinkedList() {
        start = NULL;
    }

    void addFront(int v) {
        Node* n = new Node(v);
        n->next = start;
        start = n;
    }

    void addBack(int v) {
        Node* n = new Node(v);
        if (start == NULL) {
            start = n;
            return;
        }
        Node* p = start;
        while (p->next != NULL) p = p->next;
        p->next = n;
    }

    void addBefore(int key, int v) {
        if (start == NULL) return;
        if (start->data == key) {
            addFront(v);
            return;
        }
        Node* p = start;
        while (p->next && p->next->data != key) p = p->next;
        if (p->next) {
            Node* n = new Node(v);
            n->next = p->next;
            p->next = n;
        }
    }

    void addAfter(int key, int v) {
        Node* p = start;
        while (p && p->data != key) p = p->next;
        if (p) {
            Node* n = new Node(v);
            n->next = p->next;
            p->next = n;
        }
    }

    void removeFront() {
        if (start == NULL) return;
        Node* t = start;
        start = start->next;
        delete t;
    }

    void removeBack() {
        if (start == NULL) return;
        if (start->next == NULL) {
            delete start;
            start = NULL;
            return;
        }
        Node* p = start;
        while (p->next->next != NULL) p = p->next;
        delete p->next;
        p->next = NULL;
    }

    void removeValue(int v) {
        if (start == NULL) return;
        if (start->data == v) {
            removeFront();
            return;
        }
        Node* p = start;
        while (p->next && p->next->data != v) p = p->next;
        if (p->next) {
            Node* t = p->next;
            p->next = t->next;
            delete t;
        }
    }

    int find(int v) {
        Node* p = start;
        int pos = 1;
        while (p) {
            if (p->data == v) return pos;
            p = p->next;
            pos++;
        }
        return -1;
    }

    void show() {
        Node* p = start;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList L;
    int ch, x, key;

    do {
        cout << "\n=== Linked List Menu ===\n";
        cout << "1. Add at front\n2. Add at end\n3. Insert before\n4. Insert after\n";
        cout << "5. Delete front\n6. Delete end\n7. Delete value\n8. Search\n9. Display\n0. Exit\n";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Value: ";
                cin >> x;
                L.addFront(x);
                break;
            case 2:
                cout << "Value: ";
                cin >> x;
                L.addBack(x);
                break;
            case 3:
                cout << "Target and new value: ";
                cin >> key >> x;
                L.addBefore(key, x);
                break;
            case 4:
                cout << "Target and new value: ";
                cin >> key >> x;
                L.addAfter(key, x);
                break;
            case 5:
                L.removeFront();
                break;
            case 6:
                L.removeBack();
                break;
            case 7:
                cout << "Value to delete: ";
                cin >> x;
                L.removeValue(x);
                break;
            case 8:
                cout << "Search value: ";
                cin >> x;
                cout << "Position = " << L.find(x) << endl;
                break;
            case 9:
                L.show();
                break;
        }
    } while (ch != 0);

    return 0;
}
