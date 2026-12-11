#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={1,7,3,6,5,6};
    int rsum=0,lsum=0;
    for(int i:nums) rsum+=i;
    for(int i=0;i<nums.size();i++)
    {
        rsum-=nums[i];
        if(lsum==rsum) return i;
        lsum+=nums[i];
    }
    return 0;
}