#include <iostream>
using namespace std;

class Queue
{
    int arr[100];
    int frontIndex;
    int rearIndex;
    int size;

public:
    Queue()
    {
        frontIndex = 0;
        rearIndex = -1;
        size = 0;
    }

    // Adds a new element at the end of the circular queue
    void push(int value)
    {
        if (size == 100)
        {
            cout << "Queue overflow" << endl;
            return;
        }

        rearIndex = (rearIndex + 1) % 100;
        arr[rearIndex] = value;
        size++;
    }

    // Removes the front element from the circular queue
    void pop()
    {
        if (size == 0)
        {
            cout << "Queue underflow" << endl;
            return;
        }

        frontIndex = (frontIndex + 1) % 100;
        size--;

        if (size == 0)
        {
            frontIndex = 0;
            rearIndex = -1;
        }
    }

    // Returns the front element without removing it
    int front()
    {
        if (size == 0)
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return arr[frontIndex];
    }

    // Prints all elements from front to rear
    void print()
    {
        if (size == 0)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        for (int i = 0; i < size; i++)
            cout << arr[(frontIndex + i) % 100] << " ";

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
