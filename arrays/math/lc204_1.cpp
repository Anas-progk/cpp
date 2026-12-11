/* sieve of erastothenes algorithm
to optimize time complexity efficiency O(log(log n)) space O(n)*/
#include<bits/stdc++.h>
using namespace std;

int countPrimes(int n)
{
    if(n<=2) return 0;
    int prime[n+1],count=0;
    prime[0]=prime[1]=0;
    for(int i=2;i<n;i++) prime[i]=1;
    for(int i=2;i*i<n;i++)
    {
        if(prime[i]==1)
        {
            for(int j=i*i;j<n;j+=i) prime[j]=0;
        }
    }
    for(int c:prime) 
    {
        if(c==1) count++;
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