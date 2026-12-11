#include<bits/stdc++.h>
using namespace std;
int maxScore(vector<int>cardPoints,int k)
{
    int sum=0,maxSum=0;
    for(int i=0;i<k;i++)
    {
        sum+=cardPoints[i];
    }
    maxSum=sum;
    for(int i=k-1,j=cardPoints.size()-1;i>=0;i--,j--)
    {
        sum=sum-cardPoints[i]+cardPoints[j];
        maxSum=max(sum,maxSum);
    }
    return maxSum;
}
int main()
{
    vector<int>cardPoints={100,40,17,9,73,75};
    int k=3;
    cout<<maxScore(cardPoints,k);
    return 0;
}