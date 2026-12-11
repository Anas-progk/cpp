#include <iostream>
using namespace std;
void reverseGroup(int arr[],int k,int n)
{
    int i=0;
    while(i<n)
    {
        int temp=0;
        int l=i;
        int r=min(i+k-1,n-1);
    while(l<r)
    {
        temp=arr[l];
        arr[l]=arr[r];
        arr[r]=temp;
        l++;
        r--;
    }
    i=i+k;
    }
}
int main()
{
    int n,k;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>k;
    reverseGroup(arr,k,n);
    cout<<"[";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
        if(i !=n-1) cout<<",";
    }
    cout<<"]";
}