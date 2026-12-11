#include<bits/stdc++.h>
using namespace std;
vector<int> sortArray(vector<int>& nums)
{
    int low=0,high=nums.size()-1;
} 
void mergeSort(vector<int>nums,int low,int high)
{
    int mid=(low+high)/2;
    mergeSort(nums,low,mid);
    mergeSort(nums,mid-1,high);
    
}
int main()
{
    vector<int>nums={5,2,3,1};
    vector<int>ans=sortArray(nums);
    for(int c:ans) cout<<c<<" ";
    return 0;
}