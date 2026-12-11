//O(n) time solution
#include<bits/stdc++.h>
using namespace std;
int numSubarrayProductLessThanK(int k,vector<int>nums)
{
    if (k<=1) return 0;
    int prod=1,high=0,low=0,count=0;
    while(high<nums.size())
    {
        prod*=nums[high];high++;//product and expand the window
        while(prod>=k)//shrink loop
        {
            prod/=nums[low];
            low++;
        }
        count+=high-low;//increment count after shrink
    }
    return count;
}
int main()
{
    vector<int> nums={10,5,2,6};
    int target=100;
    cout<<numSubarrayProductLessThanK(target,nums);
    return 0;
}