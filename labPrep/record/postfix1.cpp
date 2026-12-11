#include<iostream>
#include<stack>
using namespace std;
int main()
{
    string pos="23*54*+9-";
    stack<int>s;
    for(int i=0;i<pos.length();i++)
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
                case '+':s.push(op1 + op2); break;
                case '-':s.push(op1 - op2); break;
                case '*':s.push(op1 * op2); break;
                case '/':s.push(op1 / op2); break;
            }
        }
    }
    cout<<s.top()<<endl;
    return 0;
}