#include<bits/stdc++.h>
using namespace std;
 string minWindow(string s, string t)
 {
    unordered_map<char,int>need;
    unordered_map<char,int>wmap;
    for(char c:t) need[c]++;
    int high=0,low=0,wsize=INT_MAX,matched=0,req=need.size(),start=0;
    while(high<s.size())
    {
        wmap[s[high]]++;
        if(need.count(s[high]) && need[s[high]]==wmap[s[high]]) matched++;
        high++;
        while(matched==req)
        {
            if(high-low < wsize) { wsize = high-low; start = low; }
            wsize=min(wsize,high-low);
            if(need.count(s[low]) && need[s[low]]==wmap[s[low]]) matched--;
            wmap[s[low]]--;
            if(wmap[s[low]]==0) wmap.erase(s[low]);
            low++;
        }
    }
    return wsize == INT_MAX ? "" : s.substr(start, wsize);
 }
int main()
{
    string s = "ADOBECODEBANC",t = "ABC";
    cout<<minWindow(s,t);
}