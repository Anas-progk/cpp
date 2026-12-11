#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
    vector<vector<int>> combine(int n, int k) {
        ans.clear();temp.clear();
        solve(n,1,k);
        return ans;
    }
    void solve(int n,int idx,int k)
    {
        if(temp.size()==k)
        {
            ans.push_back(temp);return;
        }
        for(int i=idx;i<=n;i++)
        {
            temp.push_back(i);
            solve(n,i+1,k);
            temp.pop_back();
        }
    }
};
int main()
{
    Solution s1;
    vector<vector<int>>res=s1.combine(4,2);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}