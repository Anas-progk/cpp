#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long rev(long long x,long long reversed)
    {
        //base condition
        if (x==0) return reversed;
        //recursice call
        return rev(x/10,10*reversed+(x%10));
    }
    bool isPalindrome(int x) {
       //we will use recursion to solve
       if (x<0) return false;
       //if yes then palindrome
       return x==rev(x,0); 
    }
};