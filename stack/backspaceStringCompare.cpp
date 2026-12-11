/*
Given two strings s and t, return true if they are equal 
when both are typed into empty text editors. 
'#' means a backspace character.

Example
Input:  s = "ab#c",  t = "ad#c"
After backspace:  s =>"ac",  t =>"ac"
Output: true

Input:  s = "a##c",  t = "#a#c"
After backspace:  s =>"c",   t =>"c"
Output: true

Real-World Analogy:
Think of typing a message and pressing backspace to delete the last character. 
The stack models this perfectly — push each character; 
when '#' is seen, pop the last character.

Input Format:
First line contains string s
Second line contains string t

Output Format:
Print true if both processed strings are equal.
Otherwise print false.

Sample Input:
ab#c
ad#c

Sample Output:
true



*/
#include<iostream>
#include<vector>
#include<string>
using namespace std;
class stack
{
    public:
    vector<char>v;
    void push(char val)
    {
        v.push_back(val);
    }
    char pop()
    {
        if(isEmpty())
        {
            cout<<"Vector is empty"<<endl;
            return -1;
        }
        char top=v.back();
        v.pop_back();
        return top;
    }
    char top()
    {
        if(isEmpty())
        {
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return v.back();
    }
    bool isEmpty() {return v.size()==0;}
    int size() {return v.size();}
    string conver()
    {
        string x="";
        for(auto c:v)
        {
            x+=c;
        }
        return x;
    }
};
int main()
{
    stack st1,st2;
    string s,t;
    getline(cin,s);
    getline(cin,t);
    for(char c:s)
    {
        if(c=='#') st1.pop();
        else st1.push(c); 
    }
    for(char c:t)
    {
        if(c=='#') st2.pop();
        else st2.push(c); 
    }
    if(st1.conver()==st2.conver()) cout<<"True\n";
    else cout<<"False\n";
    return 0;
}