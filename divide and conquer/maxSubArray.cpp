#include<bits/stdc++.h>
using namespace std;
int maxCross(vector<int>nums,int l,int h,int m);
int helper(vector<int>nums,int l,int h);
int maxSubArray(vector<int>& nums) 
    {
        return helper(nums,0,nums.size()-1);
    }
    int helper(vector<int>nums,int l,int h)
    {
        if(l==h) return nums[l];
        int m=(l+h)/2;
        int lmax=helper(nums,l,m);
        int rmax=helper(nums,m+1,h);
        int cross=maxCross(nums,l,h,m);
        return max({cross,lmax,rmax});
    }
    int maxCross(vector<int>nums,int l,int h,int m)
    {
        int sum=0;
        int lsum=INT_MIN;
        for(int i=m;i>=l;i--)
        {
            sum+=nums[i];
            if(sum>lsum) lsum=sum;
        }
        sum=0;
        int rsum=INT_MIN;
        for(int i=m+1;i<=h;i++)
        {
            sum+=nums[i];
            if(sum>rsum) rsum=sum;
        }
        return lsum+rsum;
    }
int main()
{
    vector<int>nums={-2,1,-3,4,-1,2,1,-5,4};
    cout<<maxSubArray(nums);
}