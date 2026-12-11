#include<bits/stdc++.h>
using namespace std;
bool isWhite(char ch){return ch=='W';}
int main()
{
    string blocks = "WBWBBBW";
    int k=2,count=0,minCount=0;
    for(int i=0;i<k;i++) {if(isWhite(blocks[i])) count++;}
    minCount=count;
    for(int i=k;i<blocks.length();i++)
    {
        if(isWhite(blocks[i-k])) count--;
        if(isWhite(blocks[i])) count++;
        minCount=min(minCount,count);
    }
    cout<<minCount;
    return 0;
}