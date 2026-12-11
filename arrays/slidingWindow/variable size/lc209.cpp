//variable sliding window solution using sliding window and 2 pointer approach
//minimum window type category
#include<bits/stdc++.h>
using namespace std;
int minSubArrayLen(int target,vector<int>nums)
{
    int low=0,high=0,cSum=0;
    int minWindow=INT_MAX;
    while(high<nums.size())
    {
        //expand the window if sum less than target
        cSum+=nums[high];
        high++;
        while(cSum>=target)
        {
            int cWindowSize=high-low;
            //store minimum window count
            minWindow=min(cWindowSize,minWindow);
            //shrink the window
            //increment low
            cSum-=nums[low];
            low++;
        }
    }
    return minWindow==INT_MAX?0:minWindow;
}
int main()
{
    vector<int>nums={2,3,1,2,4,3};
    int t=7;
    cout<<minSubArrayLen(t,nums);
    return 0;
}