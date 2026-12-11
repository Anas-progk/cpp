#include<iostream>
#include<string>
using namespace std;
bool rotateString(string s,string goal)
{
    if(s.length() != goal.length()) return false;
    return (s+s).find(goal) !=string::npos;
}
int main()
{
    string s1="abcde";
    string s2="cdeab";
    rotateString(s1,s2);
}