#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    int i=0,temp;
    int j=n-1;
    cin>>n;
    vector <int> v(n);
    for(int p=0;p<n;p++)
    {
        cin>>v[p];
    }
    while(i<j)
    {
        if(v[i]>0 && v[j]>0) i++;
        else if(v[i]==0 && v[j]>0)
        {
            temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
        }
        else if(v[i]>0 && v[j]==0)
        {
            i++;
            j--;
        }
        else if (v[i]==0 && v[j]==0) j--;
    }
    cout<<"[";
    for(int k=0;i<n;k++)
    {
        cout<<v[k];
        if(k!=0) cout<<",";
    }
    cout<<"]";
}