#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int > v={1,1,1,1,0,1,1};
    int n=v.size();
    int i=0,temp;
    int j=n-1;
    while(i<j)
    {
        if(v[i]==1 && v[j]==1) i++;
        else if(v[i]==0 && v[j]==1)
        {
            temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
        }
        else if(v[i]==1 && v[j]==0) 
        {
            i++;
            j--;
        }
        else if(v[i]==0 && v[j]==0) j--;
    }
    for(int k=0;k<n;k++)
    {
        cout<<v[k]<<" ";
    }
    return 0;
}