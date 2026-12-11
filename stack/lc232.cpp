#include<iostream>
#include<vector>
using namespace std;
class Mystack
{
    public:
    vector<int> v;
    //add element to top
    void push(int val)
    {
        v.push_back(val);
    }
    //remove and return top element
    int pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return -1;
        }
        int top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    int top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return v.back();
    }
    bool isEmpty()
    {
        return v.size()==0;
    }
    int size()
    {
        return v.size();
    }
    void print()
    {
        for(int c:v)
        {
            cout<<c<<" ";
        }
    }
};
class MyQueue
{
    public:
    MyQueue() {
        
    }
    Mystack inbox;
    Mystack outbox;
    void push(int x) {
        inbox.push(x);
    }
    
    int pop() {
        if(outbox.isEmpty())
        {
            while(!inbox.isEmpty()) outbox.push(inbox.pop());
        }
        int popped= outbox.pop();
        return popped;
    }
    
    int peek() {
        if(outbox.isEmpty())
        {
            while(!inbox.isEmpty()) outbox.push(inbox.pop());
        }
        return outbox.top();
    }
    
    bool empty() {
        return (inbox.isEmpty() && outbox.isEmpty());
    }
};
int main()
{
    MyQueue q;
    q.push(1);
    q.push(2);
    q.push(3);
    cout<<"pop "<<q.pop()<<endl;
    cout<<"peek "<<q.peek()<<endl;
    cout<<"pop "<<q.pop()<<endl;
    cout<<"isEmpty "<<q.empty()<<endl;
    cout<<"pop "<<q.pop()<<endl;
    cout<<"isEmpty "<<q.empty()<<endl;
    return 0;
}