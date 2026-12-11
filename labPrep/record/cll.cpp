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

class CLL
{
    Node *head;

public:
    CLL()
    {
        head = NULL;
    }

    // Insert a node at the end of the circular linked list
    void insert(int value)
    {
        Node *newNode = new Node(value);

        if (head == NULL)
        {
            head = newNode;
            newNode->next = head;
            return;
        }

        Node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }

    // Delete the first node with the given value
    void remove(int value)
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *curr = head;
        Node *prev = NULL;

        // If the head node itself needs to be deleted
        if (head->data == value)
        {
            if (head->next == head)
            {
                delete head;
                head = NULL;
                return;
            }

            Node *last = head;
            while (last->next != head)
            {
                last = last->next;
            }

            Node *temp = head;
            head = head->next;
            last->next = head;
            delete temp;
            return;
        }

        while (curr->next != head && curr->data != value)
        {
            prev = curr;
            curr = curr->next;
        }

        if (curr->data != value)
        {
            cout << "Value not found" << endl;
            return;
        }

        prev->next = curr->next;
        delete curr;
    }

    // Display all elements in the circular linked list
    void display()
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = head;
        do
        {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);

        cout << endl;
    }
};

int main()
{
    CLL list;
    int choice, value;

    do
    {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insert(value);
            break;

        case 2:
            cout << "Enter value to delete: ";
            cin >> value;
            list.remove(value);
            break;

        case 3:
            cout << "Circular Linked List: ";
            list.display();
            break;

        case 4:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 4);

    return 0;
}
