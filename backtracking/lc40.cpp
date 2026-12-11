#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        temp.clear();ans.clear();
        sort(candidates.begin(),candidates.end());
        solve(candidates,0,target);
        return ans;
    }
    void solve(vector<int>& candidates,int idx,int target)
    {
        if(target==0)
        {
            ans.push_back(temp);return;
        }
        for(int i=idx;i<candidates.size();i++)
        {
            if(i>idx && candidates[i]==candidates[i-1]) continue;
            if(candidates[i]>target) break;
            //include
            temp.push_back(candidates[i]);
            solve(candidates,i+1,target-candidates[i]);
            temp.pop_back();//backtrack
        }
    }
};
int main()
{
    Solution s1;
    vector<int>nums={10, 1, 2, 7, 6, 1, 5};
    vector<vector<int>>res=s1.combinationSum2(nums,8);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}