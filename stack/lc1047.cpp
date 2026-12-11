#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Mystack
{
    public:
    vector<char> v;
    //add element to top
    void push(char val)
    {
        v.push_back(val);
    }
    //remove and return top element
    char pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return '\0';
        }
        char top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    char top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return '\0';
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
        for(char c:v)
        {
            cout<<c<<" ";
        }
    }
};
int main()
{
    Mystack s1;
    string s="abbaca";
    for(char c:s)
    {
        if(!s1.isEmpty() && c==s1.top())
        {
            s1.pop();
            continue;
        }
        s1.push(c);
    }
    s1.print();
    return 0;
}