#include<bits/stdc++.h>
using namespace std;
class solution
{
    public:

int subsetXORSum(vector<int>& nums) 
{
    int sum=0;
    return solve(nums,sum,0,0);  
}
int solve(vector<int>&nums,int sum,int idx,int xr)
{
    if(idx==nums.size())
    {
        sum+=xr;return sum;
    }
    int include=solve(nums,sum,idx+1,xr^nums[idx]);
    int exclude=solve(nums,sum,idx+1,xr);
    return include+exclude;
}
};
int main()
{
    vector<int>nums={5,1,6};
    solution s1;
    cout<<s1.subsetXORSum(nums);
    return 0;
}