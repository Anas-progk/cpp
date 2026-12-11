#include<iostream>
#include<string>
#include<vector>
using namespace std;
bool contains(string s1,string s2)
{
    return s1.find(s2) != string::npos;
}
int main()
{
    string s="abc";
    vector<string> v={"a","abc","bc","d"};
    int count=0;
    for(string i:v)
    {
        bool val=contains(s,i);
        if(val==true) count++;
    }
    cout<<count;
    return 0;
}