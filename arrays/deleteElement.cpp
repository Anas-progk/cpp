#include <iostream>
using namespace std;
void deleteElement(int arr[],int p,int n)
{
    for(int i=p;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }
}
int main()
{
    int n,p;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>p;
    deleteElement(arr,p,n);
    cout<<"[";
    for(int i=0;i<n-1;i++)
    {
        cout<<arr[i];
        if(i !=n-2) cout<<",";
    }
    cout<<"]";
}