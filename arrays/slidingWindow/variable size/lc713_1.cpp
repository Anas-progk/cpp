//simple brute force approach
#include<bits/stdc++.h>
using namespace std;
int productSubArrayLessThanK(int target,vector<int>nums)
{
    if (target<=1) return 0;
    int count=0;
    for(int i=0;i<nums.size();i++)
    {
        int prod=1;
        for(int j=i;j<nums.size();j++)
        {
            prod*=nums[j];
            if(prod <target) count++;
            else break; 
        }
    }
    return count;
}
int main()
{
    vector<int>nums={1,2,3};
    int target=0;
    cout<<productSubArrayLessThanK(target,nums);
    return 0;
}