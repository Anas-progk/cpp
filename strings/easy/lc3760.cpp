//its O(n) solution try solving in O(1)
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="abab";
    unordered_set<char>freq;
    for(char c:s) freq.insert(c);
    cout<<freq.size();
    return 0;
}