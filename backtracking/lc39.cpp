#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        ans.clear();temp.clear();
        solve(candidates,0,target);
        return ans;
    }
    void solve(vector<int> &candidates,int idx,int target)
    {
        if(target==0)
        {
            ans.push_back(temp);return;
        }
        for(int i=idx;i<candidates.size();i++)
        {
            if(candidates[i]>target) continue;
            //include
            temp.push_back(candidates[i]);
            solve(candidates,i,target-candidates[i]);
            temp.pop_back();//backtrack
        }
    }
};
int main()
{
    Solution s1;
    vector<int>nums={2,3,6,7};
    vector<vector<int>>res=s1.combinationSum(nums,7);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}