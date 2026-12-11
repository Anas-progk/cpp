#include<bits/stdc++.h>
using namespace std;
int characterReplacement(string s, int k)
{
    int high=0,low=0,maxfreq=0,wsize=0;
    unordered_map<char,int>wmap;
    while(high<s.size())
    {
        wmap[s[high]]++;
        maxfreq=max(wmap[s[high]],maxfreq);
        high++;
        while((high-low)-maxfreq>k)
        {
            wmap[s[low]]--;
            if(wmap[s[low]]==0) wmap.erase(s[low]);
            low++;
        }
        wsize=max(wsize,high-low);
    }
    return wsize;
}
int main()
{
    string s="AABABBA";
    cout<<characterReplacement(s,1);
    return 0;
}