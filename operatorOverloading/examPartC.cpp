#include<iostream>
using namespace std;
class Node {
public:
    int id;
    string name, author;
    float price;
    int copies;
    Node *next, *prev;

    Node(int i, string n, string a, float p, int c) {
        id = i; name = n; author = a;
        price = p; copies = c;
        next = prev = NULL;
    }
};

class DLL {
public:
    Node* head = NULL;
    void add(Node* n) {
    if(head == NULL) { head = n; return; }

    Node* temp = head;
    while(temp->next != NULL) temp = temp->next;

    temp->next = n;
    n->prev = temp;
}
void addAfter(string key, Node* n) {
    Node* temp = head;

    while(temp != NULL) {
        if(temp->name == key) {
            n->next = temp->next;
            n->prev = temp;

            if(temp->next != NULL)
                temp->next->prev = n;

            temp->next = n;
            return;
        }
        temp = temp->next;
    }
}
void addIfNotExists(Node* n) {
    Node* temp = head;

    while(temp != NULL) {
        if(temp->name == n->name) {
            cout << "Already exists\n";
            return;
        }
        temp = temp->next;
    }

    add(n);
}
void addIfNotExists(Node* n) {
    Node* temp = head;

    while(temp != NULL) {
        if(temp->name == n->name) {
            cout << "Already exists\n";
            return;
        }
        temp = temp->next;
    }

    add(n);
}
void deleteById(int key) {
    Node* temp = head;

    while(temp != NULL) {
        if(temp->id == key) {

            if(temp->prev != NULL)
                temp->prev->next = temp->next;
            else
                head = temp->next;

            if(temp->next != NULL)
                temp->next->prev = temp->prev;

            delete temp;
            return;
        }
        temp = temp->next;
    }
}
void deleteByAuthor(string key) {
    Node* temp = head;

    while(temp != NULL) {
        Node* nextNode = temp->next;

        if(temp->author == key) {

            if(temp->prev != NULL)
                temp->prev->next = temp->next;
            else
                head = temp->next;

            if(temp->next != NULL)
                temp->next->prev = temp->prev;

            delete temp;
        }

        temp = nextNode;
    }
}
void deleteMaxPrice() {
    if(head == NULL) return;

    Node* temp = head;
    Node* maxNode = head;

    while(temp != NULL) {
        if(temp->price > maxNode->price)
            maxNode = temp;
        temp = temp->next;
    }

    deleteById(maxNode->id);
}

};