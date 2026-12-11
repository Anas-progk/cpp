/*
Design a stack that supports push, pop, top, and 
retrieving the minimum element — all in O(1) time.

Operations Required
push(val)   — push element onto stack
pop()       — remove top element
top()       — get top element
getMin()    — retrieve minimum element in O(1)

Real-World Analogy
Imagine a stack of plates where each plate has a sticky note 
showing the minimum price among all plates below it (including itself). 
Even after removing top plates, 
you always know the cheapest plate in the stack instantly.

Input Format:
1.First line contains an integer Q — number of operations.
2.Next Q lines contain one of the following commands:
push x
pop
top
getMin
Output Format:
1.For every top operation, print the top element.
2.For every getMin operation, print the minimum element in the stack.
3.If pop is performed, print "Popped".
Sample Input:
8
push 5
push 3
push 7
getMin
pop
top
getMin
pop
Sample Output:
3
Popped
3
3
Popped




*/
#include<iostream>
#include<vector>
#include<string>
using namespace std;
class stack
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
};
class minStack
{
    public:
    stack main;
    stack minSt;
    void push(int val)
    {
        main.push(val);
        if(minSt.isEmpty()) minSt.push(val);    
        else minSt.push(min(val,minSt.top()));
    }
    void pop()
    {
        if(main.isEmpty())
        {
            cout<<"Stack is empty\n";
            return;
        }
        main.pop();
        minSt.pop();
        cout<<"popped"<<endl;
    }
    int top()
    {
        if(main.isEmpty())
        {
            cout<<"Stack is empty\n";
            return -1;
        }
        return main.top();
    }
    int getMin()
    {
        if(minSt.isEmpty())
        {
            cout<<"Stack is empty\n";
            return -1;
        }
        return minSt.top();
    }
};
int main()
{
    minStack ms;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        string op;
        getline(cin,op);
        if(op.substr(0,4)=="push")
        {
            int val=stoi(op.substr(5));
            ms.push(val);
        }
        else if(op=="pop") ms.pop();
        else if(op=="top") cout<<ms.top()<<endl;
        else if(op=="getMin") cout<<ms.getMin()<<endl;
    }
    return 0;
}