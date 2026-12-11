#include<bits/stdc++.h>
using namespace std;
int totalFruit(vector<int>fruits)
{
    int high=0,low=0,wsize=0;
    unordered_map<int,int>wmap;
    while(high<fruits.size())
    {
        wmap[fruits[high]]++;
        high++;
        while(wmap.size()>2)
        {
            wmap[fruits[low]]--;
            if(wmap[fruits[low]]==0) wmap.erase(fruits[low]);
            low++;
        }
        wsize=max(high-low,wsize);
    }
    return wsize;
}
int main()
{
    vector<int> fruits={1,2,3,2,2};
    cout<<totalFruit(fruits);
    return 0;
}