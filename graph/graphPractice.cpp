#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Graph
{
    public:
    int edge,vertices;
    vector<vector<int>> v;
    Graph(int i)
    {
        this->vertices=i;
        v.resize(vertices);
        for(int i=0;i<vertices;i++)
        {
            v[i].resize(vertices);
        }
    }
    void addEdge(int x,int y)
    {
        v[x][y]=1;
        v[y][x]=1;
    }
    vector<int> getNeighbours(int Node)
    {
        vector<int>neighbours;
        for(int i=0;i<vertices;i++)
        {
            if(v[Node][i]==1)
        {
            neighbours.push_back(i);
        }
        }
        
        return neighbours;
    }
    void displayNeighbours(int Node)
    {
       vector<int>nbrs=getNeighbours(Node);
       for(auto &m:nbrs)
       {
        cout<<m<<endl;
       }
    }
    void displayGraph()
    {
        for(auto &k:v)
        {
            for(auto &p:k)
            {
                cout<<p<<" ";
            }
            cout<<endl;
        }
    }
    void bfs(int startNode)
    {
        vector<bool> visited(vertices,false);
        queue<int> q;

        visited[startNode]=true;
        q.push(startNode);

        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            cout<<node<<" ";

            for(int i=0;i<vertices;i++)
            {
                if(v[node][i]==1 && !visited[i])
                {
                    visited[i]=true;
                    q.push(i);
                }
            }
        }
        cout<<endl;
    }
    void dfsUtil(int node,vector<bool>& visited)
    {
        visited[node]=true;
        cout<<node<<" ";

        for(int i=0;i<vertices;i++)
        {
            if(v[node][i]==1 && !visited[i])
            {
                dfsUtil(i,visited);
            }
        }
    }
    void dfs(int startNode)
    {
        vector<bool> visited(vertices,false);
        dfsUtil(startNode,visited);
        cout<<endl;
    }
};
int main()
{
    Graph g(4);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(3,2);
    g.addEdge(3,1);
    g.displayGraph();
    g.displayNeighbours(1);
    g.bfs(0);
    g.dfs(0);
    return 0;
}
