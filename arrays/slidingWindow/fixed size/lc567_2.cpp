#include<bits/stdc++.h>
using namespace std;
bool isPermut(string s1,string s2)
{
    unordered_map<char,int> freq;
    for(int i=0;i<s1.size();i++) freq[s1[i]]++;
    unordered_map<char,int>winCount;
    for(int i=0;i<s2.size();i++)
    {
        int idx=i,wIdx=0;
        while(wIdx<s1.size()) {winCount[s2[idx]]++;idx++;wIdx++;}
        if(winCount==freq) return true;
        else winCount.clear();
    }
    return false;
}
int main()
{
    string s1="ab",s2="eidbaooo";
    cout<<isPermut(s1,s2);
    return 0;
}