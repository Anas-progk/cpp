#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>nums={9,7,3,5,6,2,0,8,1,9};
    int k=6;
    int sum=0;
    for(int i=0;i<k;i++) sum+=nums[i];
    int maxsum=sum;
    for(int i=k;i<nums.size();i++)
    {
        sum=sum-nums[i-k]+nums[i];
        maxsum=max(maxsum,sum);
    }
    cout<< double(maxsum) / k<<endl;
    return 0;
}