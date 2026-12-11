#include<vector>
#include<iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
while(i<j) 
{ 
    if(nums[i]+nums[j]==target) 
    {  return{i,j}; } 
    else if(nums[i]+nums[j]<target) i++; 
    else j--; 
}
return{};
    }
};
int main()
{
    vector <int> arr={3,2,4};
    Solution s;
    vector <int> result=s.twoSum(arr,6);
    cout<<result[0]<<" "<<result[1];
    return 0;
}