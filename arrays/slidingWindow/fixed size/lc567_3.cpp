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
        while(wIdx<s1.size() && idx<s2.size()) {winCount[s2[idx]]++;idx++;wIdx++;}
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
// bool isPermut(string s1, string s2) {
//     if (s1.size() > s2.size()) return false;

//     unordered_map<char, int> need;
//     unordered_map<char, int> window;

//     for (char c : s1) {
//         need[c]++;
//     }

//     int left = 0;
//     int matched = 0;

//     for (int right = 0; right < s2.size(); right++) {
//         char c = s2[right];
//         window[c]++;

//         if (need.count(c) && window[c] <= need[c]) {
//             matched++;
//         }

//         while (right - left + 1 > s1.size()) {
//             char out = s2[left];
//             left++;

//             if (need.count(out) && window[out] <= need[out]) {
//                 matched--;
//             }

//             window[out]--;
//         }

//         if (matched == s1.size()) {
//             return true;
//         }
//     }

//     return false;
// }