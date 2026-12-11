#include<iostream>
#include<stack>
using namespace std;
class queue1
{
public:
    queue1(){}
    stack<int> s1,s2;
    void push(int i)
    {
        s1.push(i);
    }
    void pop()
    {
        if (s1.empty() && s2.empty())
            return;

        if(s2.empty())
        {
            while(!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }
        s2.pop();
    }
    int front()
    {
        if (s1.empty() && s2.empty())
            return -1;

        if(s2.empty())
        {
            while(!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }
    void print()
    {
        if(s1.empty() && s2.empty())
            return;

        stack<int>t1=s1;
        stack<int>t2=s2;
        stack<int>r;

        while(!t2.empty())
        {
            cout<<t2.top()<<" ";
            t2.pop();
        }

        while(!t1.empty())
        {
            r.push(t1.top());
            t1.pop();
        }

        while(!r.empty())
        {
            cout<<r.top()<<" ";
            r.pop();
        }

        cout<<endl;
    }
};
int main()
{
    queue1 q;
    q.push(10);
    q.push(3);
    q.push(8);
    q.push(97);
    q.print();
    q.pop();
    q.print();
    return 0;
}
