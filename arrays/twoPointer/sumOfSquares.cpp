#include<bits/stdc++.h>
using namespace std;
bool sumOfSquares(int c)
{
    if(c<=1) return true;
    int i=0,j=(int)sqrt(c);
    while(i<=j)
    {
        long long sum=(long long) i*i+(long long) j*j;
        if(sum==c) return true;
        else if(sum <c) i++;
        else j--;
    }
    return false;
}
int main()
{
    int c=5;
    cout<<sumOfSquares(c);
    return 0;
}