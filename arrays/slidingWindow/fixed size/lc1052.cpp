#include<bits/stdc++.h>
using namespace std;
int maxSatisfied(vector<int>customers,vector<int>grumpy,int minutes)
{
    int sum=0,maxSum=0,csum=0;
    vector<int>extra(customers.size(),0);
    for(int i=0;i<customers.size();i++)
    {
        if(grumpy[i]!=0) extra[i]=customers[i];
        else csum+=customers[i];
    }
    for(int i=0;i<minutes;i++) sum+=extra[i];
    maxSum=sum;
    for(int i=minutes;i<customers.size();i++)
    {
        sum=sum-extra[i-minutes]+extra[i];
        if(sum>maxSum) {maxSum=sum;}
    }
    return csum+maxSum;
}
int main()
{
    vector<int>customers={4,10,10};
    vector<int>grumpy={1,1,0};
    int minutes=2;
    cout<<maxSatisfied(customers,grumpy,minutes);
    return 0;
}