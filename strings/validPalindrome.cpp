#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s="A man, a plan, a canal: Panama";
    int i=0;
    bool valid=true;
    string s1="";
    for(int i=0;i<s.size();i++) 
    {
        if (isalnum(s[i])) s1+=s[i];
    }
    int j=s1.size()-1;
    while(i<=j)
    {
        if (tolower(s1[i])==tolower(s1[j])) 
        {
            i++;
            j--;
        }
        else 
        {
            valid=false;
            break;
        }
    }
    if(valid) cout<<"true";
    else cout<<"false";
    return 0;
}