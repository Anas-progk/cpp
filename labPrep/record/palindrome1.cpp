#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<char>s;
    string pal="anas";
    string res="";
    for(int i=0;i<pal.length();i++)
    {
        char ch=pal[i];
        s.push(ch);
    }
    for(int i=0;i<pal.length();i++)
    {
        char top=s.top();
        s.pop();
        res+=top;
    }
    if(res ==pal) cout<<"palindrome"<<endl;
    else cout<<"no palindrome"<<endl;
    return 0;
}