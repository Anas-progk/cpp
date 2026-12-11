#include<bits/stdc++.h>
using namespace std;
vector<int>findSubString(string s,vector<string>words)
{
    vector<int>indices;
    int wordLen=words[0].size();
    if(s.length ()<wordLen) return indices;
    string concat="";
    unordered_map<string,int>permut;
    int k=wordLen*words.size();
   
    for(string a:words) permut[a]++;

   
    for(int off=0;off<wordLen;off++)
    {
        unordered_map<string,int>windowMap;
        for(int i=off;i<off+k;i+=wordLen) windowMap[s.substr(i,wordLen)]++;
        for(int i=off+k;i<s.length();i+=wordLen)
    {
        if(windowMap==permut) indices.push_back(i-k);
        windowMap[s.substr(i-k,wordLen)]--;
        if(windowMap[s.substr(i-k,wordLen)]==0) windowMap.erase(s.substr(i-k,wordLen));
        windowMap[s.substr(i,wordLen)]++;
    }
    if(windowMap==permut) indices.push_back(s.length()-k);
    }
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