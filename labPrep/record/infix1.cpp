#include<iostream>
#include<stack>
using namespace std;
int pre(char ch)
{
    if(ch=='+' || ch=='-') return 1;
    if(ch=='*' || ch=='/') return 2;
    return 0;
}
int main()
{
    stack<char>s;
    string inf="(A+B)*C-D";
    string pos="";
    for(int i=0;i<inf.length();i++)
    {
        char ch=inf[i];
        if(isalnum(ch)) pos+=ch;
        else if(ch=='(') s.push(ch);
        else if(ch==')')
        {
            while(!s.empty() && s.top() !='(')
            {
                char top=s.top();
                pos+=top;
                s.pop();
            }
            s.pop();
        }
        else 
        {
            while(!s.empty() && pre(s.top())>=pre(ch))
            {
                char top=s.top();
                pos+=top;
                s.pop();
            }
            s.push(ch);
        }
    }
     while(!s.empty())
        {
            pos+=s.top();
            s.pop();
        }
        cout<<"postfix "<<pos;
    return 0;
}