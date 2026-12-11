#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1="ab",s2="eidoaooo";
    unordered_map<char,int>freq;
    int sum=0;
    for(int i=0;i<s2.size();i++){freq[s2[i]]++;}
    for(char c:s1)
    {
        if(freq.find(c) != freq.end())  sum++;
    }
    if(sum==s1.size()) cout<<"true";
    else cout<<"false";
    return 0;
}