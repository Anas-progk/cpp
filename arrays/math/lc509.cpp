#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    unordered_map<int,int>memo;
    int fib(int n) {
        //base condition,these dont get stored in map
        //these are added directly as values
        if(n<=1) return n;//fib(0) returns 0
        //if a particular element count exists then that particular element exists
        //if it exists then dont recompute just return the value
        if(memo.count(n)) return memo[n];
        memo[n]=fib(n-1)+fib(n-2);
        //here fib(n-1) is calculated first till root then fib(n-2) is checked
        //if it is already present in memo then no need to recompute if no then 
        //find fib(n-2)
        return memo[n];
    }
};
int main()
    {
        Solution s;
        cout<<"hi iam anas";
        return 0;
    }