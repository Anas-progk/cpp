#include<bits/stdc++.h>
using namespace std;
int longestOnes(vector<int>& nums, int k)
{
    int high=0,low=0,wsize=0;
    unordered_map<int,int>wmap;
    while(high<nums.size())
    {
        wmap[nums[high]]++;high++;
        while(wmap[0]>k)
        {
            wmap[nums[low]]--;
            if(wmap[nums[low]]==0) wmap.erase(nums[low]);
            low++;
        }
        wsize=max(wsize,high-low);
    }
    return wsize;
}
int main()
{
    vector<int>nums={1,1,1,0,0,0,1,1,1,1,0};
    int k=2;
    cout<<longestOnes(nums,k);
    return 0;
}
