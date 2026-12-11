#include<iostream>
using namespace std;
void stringMatching(string s1,string s2)
{
    int n=s1.length();
    int m=s2.length();
    int j=0,i=0;
    while(i<n)
    {
            if(s1[i]==s2[j])
            {
                i++;
                j++;
            }
            else
            {
                i=i-j+1;
                j=0;
            }
        if (j==m)
    {
        cout<<"String found at index "<<i-j<<endl;
    }
    }
}
int main()
{
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    stringMatching(s1,s2);
    return 0;
}