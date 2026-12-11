#include <iostream>
using namespace std;

class Queue
{
    int arr[100];
    int frontIndex;
    int rearIndex;

public:
    Queue()
    {
        frontIndex = -1;
        rearIndex = -1;
    }

    // Adds a new element at the end of the queue
    void push(int value)
    {
        if (rearIndex == 99)
        {
            cout << "Queue overflow" << endl;
            return;
        }

        if (frontIndex == -1)
            frontIndex = 0;

        rearIndex++;
        arr[rearIndex] = value;
    }

    // Removes the front element from the queue
    void pop()
    {
        if (frontIndex == -1 || frontIndex > rearIndex)
        {
            cout << "Queue underflow" << endl;
            return;
        }

        frontIndex++;

        if (frontIndex > rearIndex)
        {
            frontIndex = -1;
            rearIndex = -1;
        }
    }

    // Returns the front element without removing it
    int front()
    {
        if (frontIndex == -1 || frontIndex > rearIndex)
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return arr[frontIndex];
    }

    // Prints all elements from front to rear
    void print()
    {
        if (frontIndex == -1 || frontIndex > rearIndex)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        for (int i = frontIndex; i <= rearIndex; i++)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main()
{
    Queue q;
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
            cout << "Queue: ";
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
