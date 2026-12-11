/*

Problem Statement
Given an array of integers representing asteroids in a row, find the state after all collisions. 
Each asteroid moves right (positive) or left (negative). When two asteroids meet, the smaller one explodes.
If equal size, both explode. Asteroids moving in the same direction never collide.

Example
Input:  [5, 10, -5]   =>  Output: [5, 10]
  -5 collides with 10, -5 explodes (10 > 5)

Input:  [8, -8]       =>  Output: []
  Equal size, both explode

Input:  [10, 2, -5]   =>  Output: [10]
  -5 destroys 2 (5>2), then -5 destroyed by 10 (10>5)

Collision Rules
Condition	Result
Both moving right (+,+)	No collision
Both moving left (-,-)	No collision
Left then Right (-,+)	Moving apart, no collision
Right then Left (+,-)	COLLISION — compare sizes
|right| > |left|	Left asteroid explodes
|right| < |left|	Right asteroid explodes
|right| == |left|	Both explode


Input Format:
n(number of asteroids)
asteroid values as a1 a2 a3 ... an
Output Format:
Print the remaining asteroids after all collisions.

Sample Input:
3
5 10 -5
Sample Output:
5 10

*/
#include<iostream>
#include<vector>
using namespace std;
class stack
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
    stack s1;
    int arr[]={-5,2,-4,1,3};
    for(int c:arr)
    {
        bool isAlive=true;
        while(!s1.isEmpty() && c<0 && s1.top()>0)
        {
            if(abs(c)>abs(s1.top())) s1.pop();
            else if(abs(c)==abs(s1.top()))
            {
                s1.pop();
                isAlive=false;
                break;
            }
            else
            {
                isAlive=false;
                break;
            }
        }
        if(isAlive) s1.push(c);
    }
    s1.print();
    return 0;
}