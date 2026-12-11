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

class QueueLL
{
    Node *head;
    Node *tail;
    int count;

public:
    QueueLL()
    {
        head = NULL;
        tail = NULL;
        count = 0;
    }

    // Inserts a new element at the end of the queue
    void push(int value)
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

    // Removes the front element from the queue
    void pop()
    {
        if (head == NULL)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        Node *temp = head;
        head = head->next;

        if (head == NULL)
            tail = NULL;

        delete temp;
        count--;
    }

    // Returns the front element without removing it
    int front()
    {
        if (head == NULL)
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return head->data;
    }

    // Returns the number of elements in the queue
    int length()
    {
        return count;
    }

    // Prints all elements from front to rear
    void print()
    {
        if (head == NULL)
        {
            cout << "Queue is empty" << endl;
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
};

int main()
{
    QueueLL q;
    int choice, value;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Front";
        cout << "\n4. Print";
        cout << "\n5. Length";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.push(value);
            break;

        case 2:
            q.pop();
            break;

        case 3:
            cout << "Front = " << q.front() << endl;
            break;

        case 4:
            cout << "Queue: ";
            q.print();
            break;

        case 5:
            cout << "Length = " << q.length() << endl;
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
