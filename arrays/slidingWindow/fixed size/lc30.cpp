//first solution it just checks whether the permutations are anagrams
#include<bits/stdc++.h>
using namespace std;
vector<int>findSubString(string s,vector<string>words)
{
    string concat="";
    int wordLen=words[0].size();
    unordered_map<char,int>permut;
    unordered_map<char,int>windowMap;
    vector<int>indices;
    for(string c:words) concat+=c;
    int k=wordLen*words.size();
    for(char d:concat) permut[d]++;
    for(int i=0;i<k;i++) windowMap[s[i]]++;
    for(int i=k;i<s.length();i++)
    {
        if(windowMap==permut) indices.push_back(i-k);
        windowMap[s[i-k]]--;
        if(windowMap[s[i-k]]==0) windowMap.erase(s[i-k]);
        windowMap[s[i]]++;
    }
    if(windowMap==permut) indices.push_back(s.length()-k);
    return indices;
}
int main()
{
    string s="barfoothefoobarman";
    vector<string> words={"foo","bar"};
    vector<int> ans=findSubString(s,words);
    for(int idx:ans) cout<<idx<<" ";
    return 0;
}