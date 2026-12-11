#include<bits/stdc++.h>
using namespace std;
int maxProductDifference(vector<int>& nums)
{
    int fmax=INT_MIN,smax=INT_MIN,fmin=INT_MAX,smin=INT_MAX;
    cout<<" fmax "<<fmax<<" fmin "<<fmin<<" smax "<<smax<<" smin "<<smin<<endl;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]>fmax)
        {
            cout<<fmax<<" is less than "<<nums[i]<<" and also "<<fmax<<" is less than "<<smax<<endl;
            smax=fmax;
            fmax=nums[i];
        }
        else if(nums[i]>smax)
        {
            smax=nums[i];
        }
        if(nums[i]<fmin)
        {
            cout<<fmin<<" is greater than "<<nums[i]<<" and also "<<fmin<<" is greater than "<<smax<<endl;
            smin=fmin;
            fmin=nums[i];
        }
        else if(nums[i]<smin)
        {
            smin=nums[i];
        }
    }
    cout<<" fmax "<<fmax<<" fmin "<<fmin<<" smax "<<smax<<" smin "<<smin<<endl;
    return (fmax*smax)-(fmin*smin);
}
int main()
{
    vector<int>nums={5,6,7,2,4};
    cout<<maxProductDifference(nums);
    return 0;
}