#include<iostream>
#include<string>
using namespace std;
int main()
{
    string strs[]={"flower","flow","flight"};
    string ans="";
    for(int i=0;i<strs[0].length();i++)
    {
        for(string s:strs)
        {
            if(i>=s.length() || s[i] !=strs[0][i]) 
            {
                cout<<ans<<endl;
                return 0;
            }
        }
        ans+=strs[0][i];
    }
    return 0;
}