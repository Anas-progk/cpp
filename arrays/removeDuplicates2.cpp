#include<iostream>
using namespace std;
void removeDuplicates(int arr[],int n)
{
    int j=1;
    for(int i=2;i<n;i++)
    {
        if(arr[i]!=arr[j-1])//new element found
        {
            j++;
            arr[j]=arr[i];
        }
    }
    int N=j+1;
    cout<<N<<endl;
    for(int i=0;i<N;i++)
    {
        cout<<arr[i]<<endl;
    }
}
int main()
{
    int arr[]={1,1,1,2,2,3,3,3,4,4,4};
    int n= sizeof(arr)/sizeof(arr[0]);
    removeDuplicates(arr,n);
    return 0;
}