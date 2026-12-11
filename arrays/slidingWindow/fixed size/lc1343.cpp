#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>arr={11,13,17,23,29,31,7,5,2,3};
    int k=3,threshold=5,count=0;
    float avg=0,sum=0;
    for(int i=0;i<k;i++) sum+=arr[i];
    avg=sum/k;
    if(avg>=threshold) count++;
    for(int i=k;i<arr.size();i++)
    {
        sum=sum-arr[i-k]+arr[i];
        avg=sum/k;
        if(avg>=threshold) count++;
    }
    cout<<count;
    return 0;
}
