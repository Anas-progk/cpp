#include<bits/stdc++.h>
using namespace std;
class solution
{
    public:
    vector<int>path;
    vector<vector<int>>res;
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph)
    {
        path.clear();
        res.clear();
        path.push_back(0);
        dfs(graph,0);
        return res;
    }
void dfs(vector<vector<int>>& graph,int node)
    {
        if(node==graph.size()-1) 
        {
            res.push_back(path);
            return;
        }
        for(auto next:graph[node])
        {
            path.push_back(next);
            dfs(graph,next);
            path.pop_back();
        }
    }
};
int main()
    {
    solution s;
    vector<vector<int>>graph={{1,2},{3},{3},{}};
    vector<vector<int>>ans=s.allPathsSourceTarget(graph);
    for(auto c:ans)
    {
        for(auto d:c) cout<<d<<" ";
    }
    return 0;
    }