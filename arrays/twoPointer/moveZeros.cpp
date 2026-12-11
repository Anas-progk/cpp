#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>nums={0,1,0,3,12};
    int i=0,j=0;
    while(j<nums.size())
    {
        if(nums[j] != 0)
        {
            swap(nums[i],nums[j]);
            i++;
            j++;
        }
        else j++;
    }
    for(int c:nums) cout<<c<<" ";
    return 0;
}