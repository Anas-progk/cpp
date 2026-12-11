#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //build adjlist
        vector<vector<int>>adj(n);
        vector<int>visited(n,0);
        queue<int>q;
        for(auto edge:edges)
        {
            int u=edge[0],v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        visited[source]=1;
        q.push(source);
        while(!q.empty())
        {
            int node=q.front();q.pop();
            if(node==destination) return true;
            for(auto neighbour:adj[node])
            {
                if(visited[neighbour]==1) continue;
                visited[neighbour]=1;
                q.push(neighbour);
            }
        }
        return false;
    }
};
int main()
{
    Solution s;
    vector<vector<int>>edges={{0,1},{1,2},{2,0}};
    cout<<s.validPath(3,edges,0,2);
    return 0;
}