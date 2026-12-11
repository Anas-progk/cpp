#include <iostream>
using namespace std;
void threshold(int arr[],int n,int th,int adj)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]>=th)
        {
            arr[i]=arr[i]-adj;
        }
    }
}
int main()
{
    int n,th,adj;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>th;
    cin>>adj;
    threshold(arr,n,th,adj);
    cout<<"[";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
        if(i !=n-1) cout<<",";
    }
    cout<<"]";
}