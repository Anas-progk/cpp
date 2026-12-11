#include<iostream>
using namespace std;
class stack
{
    public:
    int top;
    int capacity;
    int *a;
    stack(int size)
    {
        capacity=size;
        a=new int[capacity];
        top=-1;
    }
    bool isFull()
    {
        return top==(capacity-1);
    }
    bool isEmpty()
    {
        return top<0;
    }
    void push(int data)
    {
        if(!isFull())
        {
            top++;
            a[top]=data;
        }
        else cout<<"stack is Full"<<endl;
    }
    void pop()
    {
        int temp=a[top];
        if(!isEmpty()) top--;
        else cout<<"stack is Empty"<<endl;
    }
    int topElement()
    {
        return a[top];
    }
};
int main()
{
    stack s(3);
    s.push(2);
    s.push(13);
    s.push(32);
    s.push(40);
    return 0;
}