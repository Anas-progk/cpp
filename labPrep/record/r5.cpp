#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *top = NULL;

void push(int x)
{
    Node *newnode = new Node();

    newnode->data = x;
    newnode->next = top;

    top = newnode;
}

void pop()
{
    if(top == NULL)
    {
        cout<<"Stack Underflow\n";
        return;
    }

    Node *temp = top;

    cout<<"Deleted: "<<top->data<<endl;

    top = top->next;

    delete temp;
}

void display()
{
    Node *temp = top;

    while(temp != NULL)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }

    cout<<endl;
}

int main()
{
    int ch,x;

    do
    {
        cout<<"\n1.Push 2.Pop 3.Display 4.Exit\n";
        cin>>ch;

        switch(ch)
        {
            case 1:
                cin>>x;
                push(x);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;
        }

    }while(ch!=4);

    return 0;
}