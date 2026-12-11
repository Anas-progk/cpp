#include<bits/stdc++.h>
using namespace std;
string decodeString(string s)
{
    stack<int>s1;
    stack<string>s2;
    string a="";
    int num=0;
    for(int i=0;i<s.size();i++)
    {
        char ch=s[i];
        if(isdigit(ch)) num=num*10+(ch-'0');
        else 
        {
        if(ch=='['){s1.push(num);num=0;}
        s2.push(string(1,ch));
        if(ch==']')
        {
            string ans="";
            s2.pop();//pop ]
            while(s2.top() !="[")
            {
                string top=s2.top();
                s2.pop();
                ans=top+ans;
            }
            s2.pop();
            string original=ans;
            for(int j=1;j<s1.top();j++) ans+=original;
            s1.pop();
            s2.push(ans);
        }
        }   
    }
    while(!s2.empty()) 
    {
        a=s2.top()+a;
        s2.pop();
    }
    return a;
}
int main()
{
    string s="12[a]";
    cout<<decodeString(s);
}