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
    string s="(]";
    bool valid=true;
    for(auto c:s)
    {
        if(c=='(' || c=='[' || c=='{') s1.push(c);
        else
        {
            if(s1.isEmpty())
            {
                cout<<"false";
                return -1;
            }
            char top=s1.pop();
            if(top!='[' && c==']') {valid=false;break;}
            if(top!='{' && c=='}') {valid=false;break;}
            if(top!='(' && c==')') {valid=false;break;}
        }
    }
    if(s1.isEmpty() && valid) cout<<"true"<<endl;
    else cout<<"false"<<endl;
    return 0;
}