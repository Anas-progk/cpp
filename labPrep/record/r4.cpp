#include<iostream>
using namespace std;

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x)
{
    if(top == MAX-1)
    {
        cout<<"Stack Overflow\n";
        return;
    }

    stack[++top] = x;
}

void pop()
{
    if(top == -1)
    {
        cout<<"Stack Underflow\n";
        return;
    }

    cout<<"Deleted: "<<stack[top--]<<endl;
}

void display()
{
    if(top == -1)
    {
        cout<<"Stack Empty\n";
        return;
    }

    for(int i=top;i>=0;i--)
        cout<<stack[i]<<" ";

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