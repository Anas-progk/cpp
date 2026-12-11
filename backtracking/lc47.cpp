#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
vector<int>visited;
    vector<vector<int>> permuteUnique(vector<int>&nums) {
        ans.clear();temp.clear();visited.clear();
        sort(nums.begin(),nums.end());
        visited.resize(nums.size(),false);
        solve(nums);
        return ans;
    }
    void solve(vector<int>& nums)
    {//base condition
        if(temp.size()==nums.size())
        {
            ans.push_back(temp);return;
        }
        for(int i=0;i<nums.size();i++)
        {
            //skip if visited already
            if(visited[i]) continue;
            //skip duplicates
            if(i>0 && nums[i]==nums[i-1] && !visited[i-1]) continue;
            //include and mark visited
            temp.push_back(nums[i]);
            visited[i]=true;
            solve(nums);
            //backtrack
            visited[i]=false;
            temp.pop_back();
        }
    }
};
int main()
{
    Solution s1;
    vector<int>nums={1,1,2};
    vector<vector<int>>res=s1.permuteUnique(nums);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}