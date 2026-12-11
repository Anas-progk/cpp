#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
    vector<vector<int>> combinationSum3(int k, int n) {
        ans.clear();temp.clear();
        solve(k,n,1);
        return ans;
    }
    void solve(int k,int n,int idx)
    {
        if(temp.size()==k && n==0){
            ans.push_back(temp);return;
        }
        if(n<=0 || idx>9) return;
        //include
        temp.push_back(idx);
        solve(k,n-idx,idx+1);
        //backtrack
        temp.pop_back();
        //exclude
        solve(k,n,idx+1);
    }
};
int main()
{
    Solution s1;
    int k,n;
    cin>>k>>n;
    vector<vector<int>>res=s1.combinationSum3(k,n);
    for(auto x:res)
    {
        for(auto y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}