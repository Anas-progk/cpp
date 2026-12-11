#include<iostream>
#include<unordered_map>
#include<map>
#include<string>
using namespace std;
int main()
{
    unordered_map<string,int> marks;
    marks["alice"]=95;
    marks["bob"]=95;
    marks["charlie"]=95;
    marks.insert({"charlie",93});
    cout<<marks["alice"]<<endl;
    if(marks.count("bob"))
    {
        cout<<"bob found"<<endl;
    }
    if(marks.find("key") != marks.end())
    {
        cout<<marks["key"]<<endl;
    }
    if(marks.find("bob") != marks.end())
    {
        cout<<marks["bob"]<<endl;
    }
    for(auto &i:marks)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
    // for(auto &[key,value]:marks)
    // {
    //     cout<<key<<" "<<value<<endl;
    // }
    marks.erase("bob");
    marks.empty();
    map<char,int>freq;
    string s="hello world";
    for(char c:s)
    {
        freq[c]++;
    }
     for(auto &i:freq)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
}