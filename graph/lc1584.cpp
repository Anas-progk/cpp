#include<bits/stdc++.h>
using namespace std;
int minCostConnectPoints(vector<vector<int>>& points) 
{
    int V=points.size();
    vector<int>visited(V,0);
    vector<int>key(V,INT_MAX);
    vector<int>parent(V,0);
    int ans=0;
    key[0]=0;
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
    pq.push({0,0});
    while(!pq.empty())
    {
        auto top=pq.top();pq.pop();
        int cost=top[0];int vertex=top[1];
        if(visited[vertex]==1) continue;
        visited[vertex]=1;
        ans+=cost;
        for(int i=0;i<V;i++)
        {
            int dist=abs(points[vertex][0]-points[i][0])+abs(points[vertex][1]-points[i][1]);
            if(!visited[i] && dist<key[i])
            {
                key[i]=dist;
                pq.push({dist,i});
            }
        }
    }
    return ans;
}
int main()
{
    vector<vector<int>>points={{0,0},{2,2},{3,10},{5,2},{7,0}};
    cout<<minCostConnectPoints(points);
    return 0;
}