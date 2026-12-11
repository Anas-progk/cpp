//not the correct solution nor the optimum approcah try another solution
//the trap is the solution can be solved by shrinking window not sliding window
//the name of topic is a trap,shrinking from 1 side and expanding from other side

#include<bits/stdc++.h>
using namespace std;
int maxScore(vector<int>cardPoints,int k)
{
    int fsum=0,lsum=0;
    vector<int>ans;
    for(int i=0;i<k;i++)
    {
        fsum+=cardPoints[i];
        lsum+=cardPoints[cardPoints.size()-i];
    }
    for(int i=k,x=cardPoints.size()-1,y=0;y<k;i++,x--,y++)
    {
        if (fsum>=lsum)
        {
            ans.push_back(cardPoints.front());
            rotate(cardPoints.begin(), cardPoints.begin()+1, cardPoints.end());
            cardPoints.pop_back();
        }
        else 
        {
            ans.push_back(cardPoints.back());
            cardPoints.pop_back();
        }
        fsum=fsum-cardPoints[i-k]+cardPoints[i];
        lsum=lsum-cardPoints[x]+cardPoints[cardPoints.size()-1-k];
    }
    return accumulate(ans.begin(),ans.end(),0);
}
int main()
{
    vector<int>cardPoints={2,2,2};
    int k=2;
    cout<<maxScore(cardPoints,k);
    return 0;
}