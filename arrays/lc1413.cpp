#include<iostream>
using namespace std;
int main()
{
    int nums[]={-3, 2, -3, 4, 2};
    int minPrefix=0;
    int prefixSum=0;
    for(int i=0;i<sizeof(nums)/sizeof(nums[0]);i++)
    {
        prefixSum+=nums[i];
        minPrefix=min(prefixSum,minPrefix);
    }
    cout<<1-minPrefix<<endl;
    return 0;
}