#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
vector<bool>visited;
vector<vector<int>>adj;
int countCompleteComponents(int n, vector<vector<int>>& edges) {
    visited=vector<bool>(n,false);
    adj.resize(n);
    for(auto c:edges)
    {
        int u=c[0];int w=c[1];
        adj[u].push_back(w);
        adj[w].push_back(u);
    }
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(!visited[i]) 
            {
            int v=0,e=0;
            dfs(i,v,e,adj);
            if(e==v*(v-1)) count++;
            }
        }
        return count;
}
void dfs(int node,int& v,int& e,vector<vector<int>>&adj)
    {
        visited[node]=true;
        v++;
        e+=adj[node].size();
        for(int neighbour:adj[node])
        {
            if(!visited[neighbour]) dfs(neighbour,v,e,adj);
        }
    }
};
int main()
{
    Solution s;
    vector<vector<int>>edges={{{0,1},{0,2},{1,2},{3,4}}};
    cout<<s.countCompleteComponents(6,edges);
    return 0;
}