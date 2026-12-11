#include<iostream>
#include<stack>
#include<string>
using namespace std;
int prec(char op)
{
    if(op=='+' || op=='-') return 1;
    if(op=='*' || op=='/') return 2;
    if(op=='^') return 3;
    return 0;
}
int main()
{
    string inf="(A+B)*C-D";
    string pos="";
    stack<char> st;
    for(int i=0;i<inf.length();i++)
    {
        char ch=inf[i];
        if(isalnum(ch)) pos+=ch;
        else if(ch=='(') st.push(ch);
        else if(ch==')')
        {
            while(!st.empty() && st.top() !='(') 
            {
                pos+=st.top();
                st.pop();
            }
            st.pop();
        }
        else 
        {
            while(!st.empty() && prec(st.top())>=prec(ch))
            {
                pos+=st.top();
                st.pop();
            }
            st.push(ch);
        }
    }
    while(!st.empty())
    {
        pos+=st.top();
        st.pop();
    }
    cout<<"postfix expression: "<<pos;
    return 0;
}