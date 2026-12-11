#include<iostream>
using namespace std;
void removeDuplicates(int arr[],int n)
{
    int j=0;
    for(int i=1;i<n;i++)
    {
        if(arr[i]!=arr[j])//new element found
        {
            j++;
            arr[j]=arr[i];
        }
    }
    int N=j+1;
    cout<<N<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
}
int main()
{
    int arr[]={1,1,2,2,3,3,4,4};
    int n= sizeof(arr)/sizeof(arr[0]);
    removeDuplicates(arr,n);
    return 0;
}