#include <iostream>
#include <stack>
using namespace std;

class QueueUsingTwoStacks
{
    stack<int> s1;
    stack<int> s2;

public:
    // Inserts an element at the rear of the queue
    void push(int value)
    {
        s1.push(value);
    }

    // Removes the front element of the queue
    void pop()
    {
        if (s1.empty() && s2.empty())
        {
            cout << "Queue is empty" << endl;
            return;
        }

        if (s2.empty())
        {
            while (!s1.empty())
            {
                int value = s1.top();
                s1.pop();
                s2.push(value);
            }
        }

        s2.pop();
    }

    // Returns the front element without removing it
    int front()
    {
        if (s1.empty() && s2.empty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        if (s2.empty())
        {
            while (!s1.empty())
            {
                int value = s1.top();
                s1.pop();
                s2.push(value);
            }
        }

        return s2.top();
    }

    // Prints the queue from front to rear
    void print()
    {
        if (s1.empty() && s2.empty())
        {
            cout << "Queue is empty" << endl;
            return;
        }

        cout << "Queue: ";

        stack<int> temp2 = s2;
        stack<int> temp1 = s1;
        stack<int> reverseTemp;

        while (!temp2.empty())
        {
            cout << temp2.top() << " ";
            temp2.pop();
        }

        while (!temp1.empty())
        {
            reverseTemp.push(temp1.top());
            temp1.pop();
        }

        while (!reverseTemp.empty())
        {
            cout << reverseTemp.top() << " ";
            reverseTemp.pop();
        }

        cout << endl;
    }
};

int main()
{
    QueueUsingTwoStacks q;
    int choice, value;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Front";
        cout << "\n4. Print";
        cout << "\n5. Exit";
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
            cout << "Front element = " << q.front() << endl;
            break;

        case 4:
            q.print();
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
