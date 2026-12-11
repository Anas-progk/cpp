#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>nums,int target)
{
    unordered_map<int,int>map;
    vector<int>v;
    for(int i=0;i<nums.size();i++)  map[nums[i]]=i;
    for(int i=0;i<nums.size();i++)
    {
        if (map.find(target-nums[i]) != map.end() && i != map[target-nums[i]]) 
        {
            v.push_back(i);
            v.push_back(map[target-nums[i]]);
            return v;
        }
    }
    return v;
}
int main()
{
    vector<int>nums={3,2,4};
    int target = 6;
    vector<int>ans=twoSum(nums,target);
    for(int i:ans) cout<<i;
    return 0;
}