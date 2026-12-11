#include<bits/stdc++.h>
using namespace std;
int maxProduct(int n) 
{
    if(n<10) return 0;
    int first=0,second=0;
    while(n>0)
    {
        first=max(first,n%10);
        n=n/10;
        second=max(second,n%10);
        if(second>first) swap(second,first);
    }
    return first*second;
}
int main()
{
    int n;
    cin>>n;
    cout<<maxProduct(n);
    return 0;
}