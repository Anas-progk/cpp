#include<iostream>
#include<string>
#include<stack>
using namespace std;

int main()
{
    stack<char> s;
    string str;

    cout << "Enter string: ";
    cin >> str;

    for(int i = 0; i < str.length(); i++)
    {
        s.push(str[i]);
    }

    string rev = "";

    while(!s.empty())
    {
        rev += s.top();
        s.pop();
    }

    if(str == rev)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}