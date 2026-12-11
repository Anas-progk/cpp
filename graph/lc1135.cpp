#include<bits/stdc++.h>
using namespace std;
int minimumCost(int n, vector<vector<int>>& connections)
{
    int V=n;
    vector<vector<pair<int,int>>>adj(V+1);
    for(auto &edge:connections)
    {
        int u=edge[0],v=edge[1],w=edge[2];
        adj[u].push_back({u,w});
        adj[v].push_back({v,w});
    }
    vector<int>key(V+1,INT_MAX);
    vector<int>visited(V+1,0);
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
    pq.push({0,1});
    key[1]=0;
    int ans=0;
    while(!pq.empty())
    {
        auto top=pq.top();pq.pop();
        int vertex=top[1],weight=top[0];
        if(visited[vertex]==1) continue;
        visited[vertex]=1;
        ans+=weight;
        for(auto edge:adj[vertex])
        {
            int neighbour = edge.first;
            int edgeWt = edge.second;
            if(!visited[neighbour] && weight<key[neighbour])
            {
                key[neighbour]=weight;
                pq.push({key[neighbour],neighbour});
            }
        }
    }
}
int main()
{
    vector<vector<int>>connections={{1,2,3},{3,4,4},{1,3,2},{2,4,5},{1,4,10}};
    cout<<minimumCost(4,connections);
    return 0;
}
