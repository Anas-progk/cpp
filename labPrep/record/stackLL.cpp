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

class StackLL
{
    Node *head;
    Node *tail;
    int count;

public:
    StackLL()
    {
        head = NULL;
        tail = NULL;
        count = 0;
    }

    // Inserts a new element at the end of the linked list
    void insert(int value)
    {
        Node *newNode = new Node(value);
        newNode->next = NULL;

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

    // Deletes the last element from the linked list
    void deleteEnd()
    {
        if (head == NULL)
        {
            cout << "Stack is empty" << endl;
            return;
        }

        if (head == tail)
        {
            delete head;
            head = tail = NULL;
            count--;
            return;
        }

        Node *temp = head;
        while (temp->next != tail)
            temp = temp->next;

        delete tail;
        tail = temp;
        tail->next = NULL;
        count--;
    }

    // Returns the value stored at the top of the stack
    int top()
    {
        if (tail == NULL)
        {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return tail->data;
    }

    // Returns the number of elements in the stack
    int length()
    {
        return count;
    }

    // Returns the minimum value in the stack
    int findMin()
    {
        if (head == NULL)
        {
            cout << "Stack is empty" << endl;
            return -1;
        }

        int mn = head->data;
        Node *temp = head->next;

        while (temp != NULL)
        {
            if (temp->data < mn)
                mn = temp->data;
            temp = temp->next;
        }

        return mn;
    }

    // Prints all elements from head to tail
    void print()
    {
        if (head == NULL)
        {
            cout << "Stack is empty" << endl;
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
    StackLL s;
    int choice, value;

    do
    {
        cout << "\n1. Insert";
        cout << "\n2. Delete from end";
        cout << "\n3. Top";
        cout << "\n4. Print";
        cout << "\n5. Length";
        cout << "\n6. Find Min";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.insert(value);
            break;

        case 2:
            s.deleteEnd();
            break;

        case 3:
            cout << "Top = " << s.top() << endl;
            break;

        case 4:
            cout << "Stack: ";
            s.print();
            break;

        case 5:
            cout << "Length = " << s.length() << endl;
            break;

        case 6:
            cout << "Min = " << s.findMin() << endl;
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
