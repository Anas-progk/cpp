#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>nums={1, 2, 3, 5, 4, 7, 10};
    int j=nums.size()-1,i=0;
   while(i<j)
    {
        if(nums[i]%2==1) i++;
        else if(nums[j]%2==0) j--;
        else if(nums[i]%2==0 && nums[j]%2==1)
        {
            swap(nums[i],nums[j]);
            i++;
            j--;
        }
    }
    sort(nums.begin(),nums.begin()+i);
    sort(nums.begin()+i,nums.end(),greater<int>());
    for(int c:nums) cout<<c<<" ";
    return 0;
}