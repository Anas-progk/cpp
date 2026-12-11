#include <iostream>
using namespace std;

class Stack
{
    int arr[100];
    int topIndex;

public:
    Stack()
    {
        topIndex = -1;
    }

    // Adds a new element on the top of the stack
    void push(int value)
    {
        if (topIndex == 99)
        {
            cout << "Stack overflow" << endl;
            return;
        }

        topIndex++;
        arr[topIndex] = value;
    }

    // Removes the top element from the stack
    void pop()
    {
        if (topIndex == -1)
        {
            cout << "Stack underflow" << endl;
            return;
        }

        topIndex--;
    }

    // Returns the top element without removing it
    int top()
    {
        if (topIndex == -1)
        {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return arr[topIndex];
    }

    // Prints all elements from top to bottom
    void print()
    {
        if (topIndex == -1)
        {
            cout << "Stack is empty" << endl;
            return;
        }

        for (int i = topIndex; i >= 0; i--)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main()
{
    Stack s;
    int choice, value;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Top";
        cout << "\n4. Print";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            cout << "Top element = " << s.top() << endl;
            break;

        case 4:
            cout << "Stack: ";
            s.print();
            break;

        case 5:
            cout << "Exiting..." << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 5);

    return 0;
}
