/*
Given two arrays nums1 and nums2 (nums1 is a subset of nums2), 
for each element in nums1 find its next greater element in nums2.
The next greater element of x in nums2 is the first element to the right of x 
that is greater than x. Return -1 if none exists.

Example
nums1 = [4, 1, 2],  nums2 = [1, 3, 4, 2]

For 4 in nums2: no element to right > 4  =>  -1
For 1 in nums2: next greater is 3         =>   3
For 2 in nums2: no element to right > 2  =>  -1

Output: [-1, 3, -1]

Strategy: Monotonic Stack + HashMap
•	Process nums2 using a monotonic decreasing stack
•	When a larger element is found, it is the NGE for all smaller elements still in stack
•	Store results in a hashmap: element -> its NGE
•	Finally look up each element of nums1 in the hashmap

Input Format:
n(size of nums1)
nums1 elements
m(size of nums2)
nums2 elements
Output Format:
Print the Next Greater Element array for nums1.

Sample Input:
3
4 1 2
4
1 3 4 2
Sample Output:
-1 3 -1



*/
#include<iostream>
#include<vector>
#include<unordered_map>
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
    vector<int> nums1={4,1,2};
    vector<int>nums2={1,3,4,2};
    unordered_map<int,int>mp;
    for(int i=0;i<nums2.size();i++)
    {
        while(!s1.isEmpty() &&nums2[i]>s1.top())
        {
            int top=s1.pop();
            mp[top]=nums2[i];
        }
        s1.push(nums2[i]);
    }
    while(!s1.isEmpty()) mp[s1.pop()]=-1;
    for(int x:nums1) cout<<mp[x]<<" ";
}