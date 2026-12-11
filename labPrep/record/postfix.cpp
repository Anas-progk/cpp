#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main()
{
    stack<int>s;
    string pos="23*54*+9-";
    for (int i=0;i<pos.length();i++)
    {
        char ch=pos[i];
        if(isalnum(ch)) s.push(ch-'0');
        else 
        {
            int op2=s.top();
            s.pop();
            int op1=s.top();
            s.pop();
            switch(ch)
        {
            case '+' : s.push(op1+op2); break;
            case '-' : s.push(op1-op2); break;
            case '*' : s.push(op1*op2); break;
            case '/' : s.push(op1/op2); break;
        }
        }
        
    }
    cout<<"result: "<<s.top();
    return 0;
}