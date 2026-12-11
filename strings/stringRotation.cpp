#include<iostream>
#include<string>
using namespace std;
void stringRotation(string s1,string s2)
{
 string s3=s1+s1;
 if (s3.find(s2)) cout<<"true";
 else cout<<"false";
}
int main()
{
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    stringRotation(s1,s2);
    return 0;
}