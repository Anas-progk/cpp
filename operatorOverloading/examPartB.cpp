#include<iostream>
using namespace std;

class Node {
public:
    int id;
    string name, author;
    float price;
    int copies;
    Node* next;

    Node(int i, string n, string a, float p, int c) {
        id = i;
        name = n;
        author = a;
        price = p;
        copies = c;
        next = NULL;
    }
};

class SLL 
{
public:
Node* head = NULL;
void add(Node* n) {
    if(head == NULL) {
        head = n;
        return;
    }
    Node* temp = head;
    while(temp->next != NULL)
        temp = temp->next;
    temp->next = n;
}
void addAfter(string key, Node* n) {
    Node* temp = head;
    while(temp != NULL) {
        if(temp->name == key) {
            n->next = temp->next;
            temp->next = n;
            return;
        }
        temp = temp->next;
    }
    cout << "Name not found\n";
}
void addBefore(string key, Node* n) {
    if(head == NULL) return;

    if(head->name == key) {
        n->next = head;
        head = n;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        if(temp->next->name == key) {
            n->next = temp->next;
            temp->next = n;
            return;
        }
        temp = temp->next;
    }
    cout << "Name not found\n";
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
    add(n); // reuse normal add
}
void deleteByName(string key) {
    if(head == NULL) return;

    if(head->name == key) {
        Node* t = head;
        head = head->next;
        delete t;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        if(temp->next->name == key) {
            Node* t = temp->next;
            temp->next = t->next;
            delete t;
            return;
        }
        temp = temp->next;
    }
}
void deleteById(int key) {
    if(head == NULL) return;

    if(head->id == key) {
        Node* t = head;
        head = head->next;
        delete t;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        if(temp->next->id == key) {
            Node* t = temp->next;
            temp->next = t->next;
            delete t;
            return;
        }
        temp = temp->next;
    }
}
void deleteByAuthor(string key) {
    while(head != NULL && head->author == key) {
        Node* t = head;
        head = head->next;
        delete t;
    }

    Node* temp = head;
    while(temp != NULL && temp->next != NULL) {
        if(temp->next->author == key) {
            Node* t = temp->next;
            temp->next = t->next;
            delete t;
        } else {
            temp = temp->next;
        }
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

    deleteById(maxNode->id); // reuse
}
void reverse() {
    Node* prev = NULL;
    Node* curr = head;
    Node* next;

    while(curr != NULL) {
        next = curr->next;   // store next
        curr->next = prev;   // reverse link
        prev = curr;         // move prev
        curr = next;         // move curr
    }

    head = prev;
}
void sortByPrice() {
    if(head == NULL) return;

    Node* i;
    Node* j;

    for(i = head; i != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {

            if(i->price > j->price) {
                // swap data
                swap(i->id, j->id);
                swap(i->name, j->name);
                swap(i->author, j->author);
                swap(i->price, j->price);
                swap(i->copies, j->copies);
            }
        }
    }
}
};