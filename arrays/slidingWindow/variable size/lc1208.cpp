#include<bits/stdc++.h>
using namespace std;
int equalSubstring(string s, string t, int maxCost)
{
    vector<int>v;
    for(int i=0;i<s.size();i++) v.push_back(abs(s[i]-t[i]));
    int high=0,low=0,wsize=0,wcost=0;
    while(high<v.size())
    {
        wcost+=v[high];high++;
        while(wcost>maxCost)
        {
            wcost-=v[low];
            low++;
        }
        wsize=max(wsize,high-low);
    }
    return wsize;  
}
int main()
{
    string s = "abcd",t = "bcda";
    int maxCost=5;
    cout<<equalSubstring(s,t,maxCost);
    return 0;
}