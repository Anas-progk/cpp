#include<bits/stdc++.h>
using namespace std;
int sumOfUnique(vector<int>& nums)
{
    int freq[100]={},sum=0;
    for(int num:nums)
    {
        freq[num]++;
        if(freq[num]==1) sum+=num;
        else if(freq[num]>1) sum-=num;
    }
    return sum>=0?sum:0;
}
int main()
{
    vector<int>nums = {1,1,1,1,1};
    cout<<sumOfUnique(nums);
    return 0;
}