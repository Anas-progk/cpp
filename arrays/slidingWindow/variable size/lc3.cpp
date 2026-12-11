#include<bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s)
{
    int high=0,count=0,low=0,wsize=0;
    unordered_map<char,int>wmap;
    while(high<s.size())
    {
        wmap[s[high]]++;high++;
        count++;
        while(wmap.size()<count)
        {
            wmap[s[low]]--;
            if(wmap[s[low]]==0) wmap.erase(s[low]);
            low++;count--;
        }
        wsize=max(wsize,high-low);
    }
    return wsize;
}
int main()
{
    string s="abcabcbb";
    cout<<lengthOfLongestSubstring(s);
    return 0;
}
