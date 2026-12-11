#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    node(int val)
    {
        data=val;
        next=nullptr;
    }
};
class Myqueue
{
    public:
    node* front;
    node* rear;
    int count;
    Myqueue()
    {
        front=rear=nullptr;
    }
    void push(node* newNode)
    {
        if(front==nullptr)  front=rear=newNode;
        else 
        {
            rear->next=newNode;
            rear=newNode;
        }
        count++;
    }
    int pop()
    {
        int x;
        if(front==nullptr) return -1;
        else
        {
            node *temp=front;
            front=front->next;
            x=temp->data;
            delete temp;
        }
        count--;
        if(front==nullptr) rear=nullptr;
        return x;
    }
    int Front()
    {
        int x;
        if(front==nullptr) return -1;
        return front->data;
    }
    int size(){return count;}
    bool isEmpty(){return count==0;}
    void print()
    {
        node* temp=front;
        while(temp !=nullptr) 
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
};
int main()
{
    Myqueue q;
    node* n1=new node(10);
    node* n2=new node(20);
    node* n3=new node(30);
    q.push(n1);
    q.push(n2);
    q.push(n3);
    q.print();
    return 0;
}