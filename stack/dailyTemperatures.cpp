/*
Given an array of daily temperatures, return an array answer 
where answer[i] is the number of days you have to wait after day i for a 
warmer temperature. If no future day is warmer, answer[i] = 0.

Example
Input:  temperatures = [73, 74, 75, 71, 69, 72, 76, 73]
Output: [1, 1, 4, 2, 1, 1, 0, 0]

Explanation: Day 0 (73) -> Day 1 (74) is warmer, wait = 1
             Day 2 (75) -> Day 6 (76) is warmer, wait = 4

Key Concept: Monotonic Stack
Monotonic Decreasing Stack: A stack that stores indices of temperatures in 
decreasing order. When a temperature is warmer than the index at the top, 
we found the answer for that index.

Input Format:
First line contains integer n — number of days.
Second line contains n space-separated integers representing temperatures.
Output Format:
Print n integers representing the number of days to wait for a warmer temperature.
Sample Input:
8
73 74 75 71 69 72 76 73
Sample Output:
1 1 4 2 1 1 0 0



*/
#include<iostream>
#include<vector>
using namespace std;
class Mystack
{
    public:
    vector<int> v;
    //add element to top
    void push(int val)
    {
        v.push_back(val);
    }
    //remove and return top element
    int pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return -1;
        }
        int top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    int top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return v.back();
    }
    bool isEmpty()
    {
        return v.size()==0;
    }
    int size()
    {
        return v.size();
    }
    void print()
    {
        for(int c:v)
        {
            cout<<c<<" ";
        }
    }
};
int main()
{
    Mystack s1;
    vector<int>v={73,74,75,71,69,72,76,73};
    vector<int> ans(v.size(),0);
    for(int i=0;i<v.size();i++)
    {
        while(!s1.isEmpty() && v[i]>v[s1.top()])
        {
            int first=s1.pop();
            ans[first]=i-first;
        }
        s1.push(i);
    }
    for(int x:ans) cout<<x<<" ";
    return 0;
}