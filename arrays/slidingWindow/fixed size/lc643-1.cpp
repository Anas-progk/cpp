#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>nums={1,12,-5,-6,50,3};
    int k=4;
    int sum=0;
    for(int i=0;i<k;i++) sum+=nums[i];
    int maxsum=sum;
    int start=0;
    for(int i=k;i<nums.size();i++)
    {
        sum=sum-nums[i-k]+nums[i];
        if(maxsum<sum)
        {
            maxsum=sum;
            start=i-k+1;
        }
    }
    cout<< double(maxsum) / k<<endl;
    for(int i=start;i<=k;i++) cout<<nums[i]<<" ";
    return 0;
}