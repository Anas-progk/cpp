//Majority element
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>nums={2,2,1,1,1,2,2};
    int n=nums.size(),c=0,maj;
    for(int i=0;i<n;i++)
    {
        if(c==0) maj=nums[i];
        if(nums[i]==maj) c++;
        else c--;
    }
    cout<<maj;
    return 0;
}