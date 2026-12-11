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
int main()
{
    Mystack s1;
    vector<string> ops={"5", "2", "C", "D", "+"};
    for(string op:ops)
    {
        if(op !="D" && op !="C" && op!="+") s1.push(stoi(op));
        else if(op=="D") s1.push(2*s1.top());
        else if(op=="+")
        {
            int first=s1.pop();
            int second=s1.top();
            s1.push(first);
            s1.push(first+second);
        }
        else s1.pop();
    }
    int sum=0;
    for(auto c:s1.v)
    {
        sum+=c;
    }
    cout<<"sum "<<sum<<endl;
    return 0;
}