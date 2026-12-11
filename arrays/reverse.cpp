#include<iostream>
using namespace std;
void reverseArray(int arr[],int n)
{
    int temp=0;
    int j=n-1;
    for(int i=0;i<j;i++)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        j--;
    }
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    reverseArray(arr,n);
    cout<<"[";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
        if(i !=n-1) cout<<",";
    }
    cout<<"]";
}