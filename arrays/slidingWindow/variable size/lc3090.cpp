#include<bits/stdc++.h>
using namespace std;
int maximumLengthSubstring(string s) {
    int freq[26]={0};
    int ans=0,left=0;
        for(int right=0;right<s.size();right++)
        {
            int idx=s[right]-97;
            freq[idx]++;
            while(freq[idx]>2)
            {
                freq[s[left]-97]--;
                left++;
            }
            ans=max(ans,right-left+1);
        }
        return ans;
    }
int main()
{
    string s="bcbbbcba";
    cout<<maximumLengthSubstring(s);
    return 0;
}