#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    vector<char>s={'h','a','n','n','a','H'};
    int i=0,j=s.size()-1;
    while(i<=j)
    {
        swap(s[i],s[j]);
        i++;j--;
    }
    for(char c:s) cout<<c<<" ";
    return 0;
}