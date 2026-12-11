//1ms T.C O(log(m+n))
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>nums1={1,2};
    vector<int>nums2={3,4};
    vector<int>mer;
    int i=0,j=0;
    int m=nums1.size(),n=nums2.size();
    while(i<m && j<n)
    {
        if(nums1[i]<nums2[j]) mer.push_back(nums1[i++]);
        else mer.push_back(nums2[j++]);
    }
    while(i<m) mer.push_back(nums1[i++]);
    while(j<n) mer.push_back(nums2[j++]);
    int t=mer.size();
    float med;
    (t%2 !=0)? med=mer[t/2] : med=(mer[t/2-1]+mer[t/2])/2.0;
    cout<<med;
    return 0;
}