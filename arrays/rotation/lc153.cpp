#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
    vector<int> nums={3,4,5,1,2};
    int n=nums.size(),count=0,mi=INT8_MAX;
    for(int i=0;i<n;i++)
    {
        if(nums[i]>=nums[(i+1)%n]) 
        {
            mi=min(mi,nums[(i+1)%n]);
            count++;
        }
    }
    cout<<mi<<endl;
    return 0;
}