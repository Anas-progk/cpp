#include<bits/stdc++.h>
using namespace std;
int calcGCD(int mi,int ma)
{
    if(mi==ma) return mi;
    if(mi==0) return ma;
    if(ma==0) return mi;
    return (mi>ma)?calcGCD(mi%ma,ma):calcGCD(mi,ma%mi);
}
int findGCD(vector<int>& nums)
{
    int mi=*min_element(nums.begin(),nums.end());
    int ma=*max_element(nums.begin(),nums.end());
    return calcGCD(mi,ma);
}
int main()
{
    vector<int>nums={4, 8, 12, 16};
    cout<<findGCD(nums);
    return 0;
}