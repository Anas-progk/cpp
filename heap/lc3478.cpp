#include<bits/stdc++.h>
using namespace std;
vector<long long> findMaxSum(vector<int>& nums1, vector<int>& nums2, int k)
{
    vector<int>indices(nums1.size());
    vector<long long>res(nums1.size());
    for(int i=0;i<nums1.size();i++) indices[i]=i;
    sort(indices.begin(),indices.end(),[&](int i,int j){
        if(nums1[i]==nums1[j]) return i<j;
        return nums1[i]<nums1[j];});
    for(int i=0;i<indices.size();i++)
    {
        long long sum=0;
        priority_queue<int>pq;
        for(int j=0;j<i;j++) pq.push(indices[j]);
        for(int x=0;x<k && !pq.empty();x++) {sum+=pq.top();pq.pop();}
        res[indices[i]]=sum;
    }
    return res;
}
int main()
{
    vector<int>nums1={4,2,1,5,3};
    vector<int>nums2={10,20,30,40,50};
    vector<long long>res=findMaxSum(nums1,nums2,2);
    for(auto c:res) cout<<c<<" ";
    return 0;
}
