#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<char>s;
    string str="([{}])";
    bool val=true;
    for(int i=0;i<str.length();i++)
    {
        char ch=str[i];
        if(ch =='(' || ch=='[' || ch=='{') s.push(ch);
        else if(ch==')' || ch==']' || ch=='}')
        {
            if(s.empty())
            {
                val=false;
                break;
            } 
            char top=s.top();
            s.pop();
            if((ch==']' && top!='[') ||(ch==')' && top!='(')||(ch=='}' && top!='{'))
            {
                val=false;
                break;
            }
        }
    }
    if (!s.empty()) val = false;
    if(val) cout<<"balanced"<<endl;
    else cout<<"not balanced"<<endl;
    return 0;
}