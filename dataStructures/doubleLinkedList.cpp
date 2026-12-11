#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next, *prev;

    Node(int i)
    {
        data = i;
        next = nullptr;
        prev = nullptr;
    }
};

class DLL
{
public:
    Node *head = nullptr;

    void add(Node *n)
    {
        if (head == nullptr)
        {
            head = n;
        }
        else
        {
            Node *tp = head;
            while (tp->next != nullptr)
            {
                tp = tp->next;
            }
            tp->next = n;
            n->prev = tp;   // 🔥 important
        }
    }

void deleteEnd()
{
    if (head == nullptr)
    {
        cout << "List is empty\n";
        return;
    }

    // Only one node
    if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return;
    }

    Node *tp = head;

    // Go to last node
    while (tp->next != nullptr)
    {
        tp = tp->next;
    }

    // tp is last node
    tp->prev->next = nullptr;  // break link
    delete tp;                 // delete last node
}
void addBeginning(Node *n)
{
    if (head == nullptr)
    {
        head = n;
    }
    else
    {
        n->next = head;
        head->prev = n;
        head = n;
    }
}
void addAfter(Node *pos, Node *n)
{
    if (pos == nullptr) return;

    n->next = pos->next;
    n->prev = pos;

    if (pos->next != nullptr)
        pos->next->prev = n;

    pos->next = n;
}
void addBefore(Node *pos, Node *n)
{
    if (pos == nullptr) return;

    n->next = pos;
    n->prev = pos->prev;

    if (pos->prev != nullptr)
        pos->prev->next = n;
    else
        head = n;   // inserting before first node

    pos->prev = n;
}
void deleteAfter(Node *pos)
{
    if (pos == nullptr || pos->next == nullptr)
        return;

    Node *del = pos->next;

    pos->next = del->next;

    if (del->next != nullptr)
        del->next->prev = pos;

    delete del;
}
void deleteBefore(Node *pos)
{
    if (pos == nullptr || pos->prev == nullptr)
        return;

    Node *del = pos->prev;

    if (del->prev != nullptr)
        del->prev->next = pos;
    else
        head = pos;   // deleting first node

    pos->prev = del->prev;

    delete del;
}
void deleteBeginning()
{
    if (head == nullptr)
    {
        cout << "List is empty\n";
        return;
    }

    // Only one node
    if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return;
    }

    Node *tp = head;
    head = head->next;
    head->prev = nullptr;   // important
    delete tp;
}
void insertAfter(Node *pos, Node *n)
{
    if (pos == nullptr) return;

    n->next = pos->next;
    n->prev = pos;

    if (pos->next != nullptr)
        pos->next->prev = n;

    pos->next = n;
}
void insertBefore(Node *pos, Node *n)
{
    if (pos == nullptr) return;

    n->prev = pos->prev;
    n->next = pos;

    if (pos->prev != nullptr)
        pos->prev->next = n;
    else
        head = n;

    pos->prev = n;
}

    void display()
    {
        Node *tp = head;
        while (tp != nullptr)
        {
            cout << tp->data << " ";
            tp = tp->next;
        }
    }
};

int main()
{
    DLL l;

    Node n1(1), n2(2), n3(3);

    l.add(&n1);
    //l.add(&n2);
    //l.add(&n3);

    l.display();
    l.deleteEnd();
    l.display();
    return 0;
}