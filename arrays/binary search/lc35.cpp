#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,3,5,6};
    int t=2,l=0,h=nums.size()-1,mid;
    while(l<=h)
    {
        mid=l+(h-l)/2;
        if(nums[mid]==t) break;
        if(nums[mid]<t) l=mid+1;
        else h=mid-1;
    }
    (mid==t)?cout<<mid:cout<<l;
    return 0;
}
//have a bug resolve this later