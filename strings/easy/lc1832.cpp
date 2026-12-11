#include<bits/stdc++.h>
using namespace std;
bool checkIfPangram(string sentence)
{
    if(sentence.length()<26) return false;
    unordered_set<char>res;
    for(char c:sentence) {if(isalnum(c)) res.insert(tolower(c));}
    return res.size()==26;
}
int main()
{
    string sentence = "thequickbrownfoxjumpsoverthelazydog";
    cout<<checkIfPangram(sentence);
    return 0;
}