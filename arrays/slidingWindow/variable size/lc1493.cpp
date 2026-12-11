#include<bits/stdc++.h>
using namespace std;
int longestSubarray(vector<int>& nums)
{
    int high=0,low=0,wsize=0;
    unordered_map<int,int>wmap;
    while(high<nums.size())
    {
        wmap[nums[high]]++;high++;
        while(wmap[0]>1)
        {
            wmap[nums[low]]--;
            if(wmap[nums[low]]==0) wmap.erase(nums[low]);
            low++;
        }
        wsize=max(wsize,high-low);
    }
    return wsize-1;
}
int main()
{
    vector<int>nums={1,1,1};
    cout<<longestSubarray(nums);
    return 0;
}