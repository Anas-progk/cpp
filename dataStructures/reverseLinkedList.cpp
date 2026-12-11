#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

class SLL
{
public:
    Node *head;

    SLL()
    {
        head = nullptr;
    }

    void add(int value)
    {
        Node *newNode = new Node(value);
        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void reverse()
    {
        Node *prev = nullptr;
        Node *current = head;

        while (current != nullptr)
        {
            Node *nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }

        head = prev;
    }

    void printLL()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    SLL l;
    int n;

    cout << "Enter no of nodes" << endl;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int value;
        cin >> value;
        l.add(value);
    }

    l.reverse();
    l.printLL();

    return 0;
}
