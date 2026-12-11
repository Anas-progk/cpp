#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int>set;
        for(int i=0;i<nums.size();i++) set.insert(nums[i]);
        for(auto c:set) cout<<c<<" ";
        cout<<endl;
        int i=1;
        while(set.count(k*i)) i++;
        return k*i;
    }
};
int main()
{
    Solution s;
    vector<int>nums={8,2,3,4,6};
    cout<<s.missingMultiple(nums,2);
    return 0;
}
