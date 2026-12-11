//time complexity O(nlogn+mlogm) space complexity O(1)
#include<bits/stdc++.h>
using namespace std;
bool isPermut(string s1,string s2)
{
    sort(s1.begin(),s1.end());sort(s2.begin(),s2.end());
    return s2.find(s1) !=string::npos;
}
int main()
{
    string s1="ab",s2="eidbaooo";
    cout<<isPermut(s1,s2);
    return 0;
}