#include <iostream>
using namespace std;
void insertElement(int arr[],int n,int target,int idx,int arr2[],int p)
{
    for(int i=n-1;i>=0;i--)
    {
        if(p-1==idx)
        {
            arr2[p-1]=target;
        }
        else arr2[p-1]=arr[i];
        p--;
    }
}
int main()
{
    int n,target,idx;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int arr2[]={n+1};
    int p=n+1;
    cin>>idx;
    cin>>target;
    insertElement(arr,n,target,idx,arr2,p);
    cout<<"[";
    for(int i=0;i<n+1;i++)
    {
        cout<<arr2[i];
        if(i !=n) cout<<",";
    }
    cout<<"]";
}
//do corrections in code