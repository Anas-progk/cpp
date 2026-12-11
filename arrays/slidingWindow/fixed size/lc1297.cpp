#include<bits/stdc++.h>
using namespace std;
int valid(string s)
{

    unordered_set<char>set;
    for(char c:s) set.insert(c);
    return set.size();
}
int maxFreq(string s,int maxLetters,int minSize,int maxSize)
{
    unordered_map<string,int>windowMap;
    int maxCount=0;
    for(int off=0;off<minSize;off++)
    {
        for(int i=off;i+minSize-1<s.length();i+=minSize)
        {
            if(valid(s.substr(i,minSize)) <=maxLetters) 
            {
                windowMap[s.substr(i,minSize)]++;
                maxCount=max(maxCount,windowMap[s.substr(i,minSize)]);
            }
        }
    }
    return maxCount;
}
int main()
{
    string s="a";
    int minSize=1,maxSize=3,maxLetters=1;
    cout<<maxFreq(s,maxLetters,minSize,maxSize);
    return 0;
}