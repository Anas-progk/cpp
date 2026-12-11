#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class SLL
{
    Node *head;
    Node *tail;
    int count;

public:
    SLL()
    {
        head = NULL;
        tail = NULL;
        count = 0;
    }

    void insertEnd(int value)
    {
        Node *newNode = new Node(value);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }

        count++;
    }

    void deleteValue(int value)
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = head;
        Node *prev = NULL;

        while (temp != NULL && temp->data != value)
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Element not found" << endl;
            return;
        }

        if (prev == NULL)
        {
            head = head->next;
            if (head == NULL)
                tail = NULL;
        }
        else
        {
            prev->next = temp->next;
            if (temp == tail)
                tail = prev;
        }

        delete temp;
        count--;
        cout << "Element deleted" << endl;
    }

    void traverse()
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    int findLength()
    {
        return count;
    }

    bool search(int value)
    {
        Node *temp = head;
        while (temp != NULL)
        {
            if (temp->data == value)
                return true;
            temp = temp->next;
        }
        return false;
    }
};

int main()
{
    SLL list;
    int choice, value;

    do
    {
        cout << "\n1. Insert element";
        cout << "\n2. Delete element";
        cout << "\n3. Traverse list";
        cout << "\n4. Find length";
        cout << "\n5. Search element";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter element to insert: ";
            cin >> value;
            list.insertEnd(value);
            break;

        case 2:
            cout << "Enter element to delete: ";
            cin >> value;
            list.deleteValue(value);
            break;

        case 3:
            cout << "Linked List: ";
            list.traverse();
            break;

        case 4:
            cout << "Length = " << list.findLength() << endl;
            break;

        case 5:
            cout << "Enter element to search: ";
            cin >> value;
            if (list.search(value))
                cout << "Element found" << endl;
            else
                cout << "Element not found" << endl;
            break;

        case 6:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 6);

    return 0;
}
