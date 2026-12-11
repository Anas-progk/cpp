#include<bits/stdc++.h>
using namespace std;
class solution
{
 public:
vector<vector<int>>ans;
vector<int>temp;
vector<vector<int>> subsetsWithDup(vector<int>& nums)
{
temp.clear();ans.clear();
sort(nums.begin(),nums.end());
 solve(nums,0);
 return ans;
}
void solve(vector<int>&nums,int idx)
{
    if(idx==nums.size())
    {
        ans.push_back(temp);return;
    }
    //include
    temp.push_back(nums[idx]);
    solve(nums,idx+1);
    //backtrack
    temp.pop_back();
    //skip duplicates
    while(idx<nums.size()-1 && nums[idx]==nums[idx+1]) idx++;
    //exclude
    solve(nums,idx+1);
}
};
int main()
{
    solution s1;
    vector<int>nums={1,2,2};
    vector<vector<int>>res=s1.subsetsWithDup(nums);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
    }
    return 0;
}