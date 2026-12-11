#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;

    Node(int value)
    {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

class DLL
{
    Node *head;
    Node *tail;
    int count;

public:
    DLL()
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
            newNode->prev = tail;
            tail = newNode;
        }

        count++;
    }

    void deleteNode(int value)
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = head;
        while (temp != NULL && temp->data != value)
            temp = temp->next;

        if (temp == NULL)
        {
            cout << "Element not found" << endl;
            return;
        }

        if (temp == head)
        {
            head = head->next;
            if (head != NULL)
                head->prev = NULL;
            else
                tail = NULL;
        }
        else if (temp == tail)
        {
            tail = tail->prev;
            tail->next = NULL;
        }
        else
        {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
        }

        delete temp;
        count--;
        cout << "Element deleted" << endl;
    }

    void traverseForward()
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

    void traverseReverse()
    {
        if (tail == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = tail;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->prev;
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
    DLL list;
    int choice, x;

    do
    {
        cout << "\n1. Insert element";
        cout << "\n2. Delete element";
        cout << "\n3. Traverse forward";
        cout << "\n4. Traverse reverse";
        cout << "\n5. Find length";
        cout << "\n6. Search element";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter element to insert: ";
            cin >> x;
            list.insertEnd(x);
            break;

        case 2:
            cout << "Enter element to delete: ";
            cin >> x;
            list.deleteNode(x);
            break;

        case 3:
            cout << "Forward: ";
            list.traverseForward();
            break;

        case 4:
            cout << "Reverse: ";
            list.traverseReverse();
            break;

        case 5:
            cout << "Length = " << list.findLength() << endl;
            break;

        case 6:
            cout << "Enter element to search: ";
            cin >> x;
            if (list.search(x))
                cout << "Element found" << endl;
            else
                cout << "Element not found" << endl;
            break;

        case 7:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 7);

    return 0;
}
