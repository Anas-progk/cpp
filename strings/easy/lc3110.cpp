#include<bits/stdc++.h>
using namespace std;
int scoreOfString(string s)
{
    int sum=0;
    for(int i=1;i<s.length();i++) {sum+=abs(s[i]-s[i-1]);}
    return sum;
}
int main()
{
    string s="hello";
    cout<<scoreOfString(s);
    return 0;
}