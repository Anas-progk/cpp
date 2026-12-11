#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums={1,5,4,2,9,9,9};
    int k=3,sum=0,maxSum=0;
    unordered_map<int,int>freq;
    for(int i=0;i<k;i++) {sum+=nums[i];freq[nums[i]]++;}
    if(freq.size()==k) maxSum=sum;
    for(int i=k;i<nums.size();i++)
    {
        sum=sum-nums[i-k];freq[nums[i-k]]--;
        if(freq[nums[i-k]]==0) freq.erase(nums[i-k]);
        sum=sum+nums[i];freq[nums[i]]++;
        if(freq.size()==k) maxSum=max(maxSum,sum);
    }
    cout<<maxSum;
    return 0;
}