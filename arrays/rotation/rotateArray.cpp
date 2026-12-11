#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>nums={1,2,3,4,5,6,7};
    int k=3,n=nums.size();
    reverse(nums.begin(),nums.end());
    reverse(nums.begin(),nums.begin()+k);
    reverse(nums.begin()+k,nums.end());
    for(int i:nums) cout<<i<<" ";
    return 0;
}