#include<bits/stdc++.h>
using namespace std;
bool isPrime(int n)
{
    if(n==2) return true;
    for(int i=2;i<n;i++)
    {
        if(n%i==0) {return false;}
    }
    return true;
}
int countPrimes(int n)
{
    if(n<=1) return 0;
    int count=0;
    for(int i=2;i<n;i++)
    {
        if(isPrime(i)) count++;
    }
    return count;
}
int main()
{
    int n;
    cin>>n;
    cout<<countPrimes(n);
    return 0;
}