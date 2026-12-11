#include<iostream>
#include<vector>
using namespace std;
class Graph
{
    public:
    int vertices;
    vector<vector<int>> v;
    Graph(int n)
    {
        this->vertices=n;
        v.resize(vertices);
        for(int i=0;i<vertices;i++)
        {
            v[i].resize(vertices,0);
        }
    }
    void addEdge(int x,int y)
    {
        v[x][y]=1;
        v[y][x]=1;
    }
    vector<int>getNeighbours(int Node)
    {
        vector<int> neighbours;
        for(int i=0;i<vertices;i++)
        {
            if(v[Node][i]==1) neighbours.push_back(i);
        }
        return neighbours;
    }
    void displayGraph()
    {
        for(int i=0;i<vertices;i++)
        {
            for(int j=0;j<vertices;j++)
            {
                cout<<v[i][j];
            }
            cout<<endl;
        }
    }
    void displayNeighbours(int Node)
    {
        cout<<"Neighbours of node "<<Node<<endl;
        vector<int> neighbours=getNeighbours(Node);
        for(int neighbour: neighbours)
        {
            cout<<neighbour<<" ";
        }
        cout<<endl;
    }
    void dfs(Graph g,int Node,vector<bool>&visited,vector<int>&result)
    {
        visited[Node]=true;
        result.push_back(Node);
        vector<int>x=getNeighbours(Node);
        for(auto &&i:x)
        {
            if(!visited[i])
            {
                dfs(g,i,visited,result);
            }
        }
    }
};
int main()
{ 
    Graph g(10);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(1,3);
    g.addEdge(4,5);
    g.addEdge(7,8);
    g.addEdge(7,9);
    g.addEdge(6,6);
    cout<<"Adjacency matrix"<<endl;
    g.displayGraph();
    vector<int> z(g.vertices,-1);
    vector<int>result;
    vector<bool>visited(g.vertices,false);
    cout<<"DFS traversel"<<endl;
    int counter=0;
    for(int i=0;i<g.vertices;i++)
    {
        if(z[i]==-1)  
        {
            counter++;
            g.dfs(g,i,visited,result);
            for(auto &&j:result) 
            {
                z[j]=counter;
            }
        }
    }
    for(int node:result)
    {
        cout<<node<<" ";
    }
    cout<<endl;
    cout<<"Disconnected Graphs:"<<counter;
};