#include<iostream>
#include<algorithm>
using namespace std;
void twoSum(int arr[],int key,int n)
{
    int i=0;
    int j=n-1;
    while(i<j)
    {
        if(arr[i]+arr[j]==key)
        {
            cout<<"["<<i<<","<<j<<"]";
            return;
        }
        else if(arr[i]+arr[j]<key) i++;
        else j--;
    }
}
int main()
{
    int target=6,n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    twoSum(arr,target,n);
    return 0;
}