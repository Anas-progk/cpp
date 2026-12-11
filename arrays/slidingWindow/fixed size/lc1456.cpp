#include <bits/stdc++.h>
using namespace std;
bool isVowel(char c){return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';}
int main()
{
    string s="abciiidef";
    int k=3;
    int maxVowels=0,windowVowels=0;
    for(int i=0;i<k;i++) {if(isVowel(s[i])) windowVowels++;}
    maxVowels=windowVowels;
    for(int i=k;i<s.size();i++)
    {
        if(maxVowels==k) break;
        if(isVowel(s[i-k])) windowVowels--;
        if(isVowel(s[i])) windowVowels++;
        maxVowels=max(maxVowels,windowVowels);
    }
    cout<<maxVowels;
    return 0;
}