// 7ms TC O(m+n)log(m+n)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>nums1={1,2};
    vector<int>nums2={3,4};
    vector<int>m=nums1;
    m.insert(m.end(),nums2.begin(),nums2.end());
    sort(m.begin(),m.end());
    int t=m.size();
    float med;
    (t%2 !=0)? med=m[t/2] : med=(m[t/2-1]+m[t/2])/2;
    cout<<med;
    return 0;
}