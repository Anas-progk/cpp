#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>nums={2,0,2,1,1,0};
     int l=0,r=nums.size()-1,m=0;
     while(m<=r)
     {
        if(nums[m]==0)
        {
            swap(nums[m],nums[l]);
            m++;
            l++;
        }
        else if(nums[m]==1) m++;
        else 
        {
            swap(nums[m],nums[r]);
            r--;
        }
     }
     for(int c:nums) cout<<c<<" ";
    return 0;
}