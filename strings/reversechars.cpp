#include <iostream>
#include <algorithm>
using namespace std;
string reverseChars(string s)
{
    int n=s.length();
    string ans="";
    for(int i=0;i<n;i++)
    {
        string word="";
        while(i<n && s[i]!=' ')
        {
            word+=s[i];
            i++;
        }
        reverse(word.begin(),word.end());
        if(word.length()>0)
        {
            ans+=" "+word;
        }
    }
    return ans.substr(1);
}
int main()
{
    string s;
    getline(cin,s);
    cout<<reverseChars(s)<<endl;
}