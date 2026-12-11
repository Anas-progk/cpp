#include<bits/stdc++.h>
using namespace std;
vector<int> findAnagrams(string s,string p)
{
    vector<int> ana;
    int k=p.length(),n=s.length();
    if(k>n) return ana;
    unordered_map<char,int>freq;
    unordered_map<char,int>res;
    for(char c:p) freq[c]++;//store occurances of p
    for(int i=0;i<k;i++) res[s[i]]++;//create a window
    for(int i=k;i<n;i++)//slide the window
    {
        if(res==freq) ana.push_back(i-k);
        res[s[i-k]]--;//remove element
        if(res[s[i-k]]==0) res.erase(s[i-k]);//remove element from map if its occurances are 0
        res[s[i]]++;//add element
    }
    if(res==freq) ana.push_back(n-k);//check the last window
    return ana;
}
int main()
{
    string s="abab",p="ab";
    vector<int>ans=findAnagrams(s,p);
    for(int i:ans) cout<<i<<" ";
    return 0;
}