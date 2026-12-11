#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s="(()())(())";
    string str="";
    int depth=0;
    for(char c:s)
    {
        if(c=='(')
        {
            depth++;
            if(depth>1) str+=c;
        }
        else
        {
            if(depth>1)
            {
                str+=c;
                depth--;
            }
            else depth--;
        }
    }
    cout<<str<<endl;
    return 0;
}