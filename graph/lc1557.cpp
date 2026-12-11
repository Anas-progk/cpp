#include<bits/stdc++.h>
using namespace std;
vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges)
{
    vector<int>res;
    vector<bool>visited(n,false);
    for(auto to :edges)
    {
        if(!visited[to[1]]) visited[to[1]]=true;
        else continue;
    }
    for(int i=0;i<visited.size();i++)
    {
        if(!visited[i]) res.push_back(i);
    }
    return res;
}
int main()
{
    vector<vector<int>>edges={{0,1},{0,2},{2,5},{3,4},{4,2}};
    vector<int>ans=findSmallestSetOfVertices(edges.size(),edges);
    for(auto c:ans) cout<<c<<" ";
    return 0;
}