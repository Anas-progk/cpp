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
    void dfs(int Node,vector<int>&z,int component)
    {
        z[Node]=component;
        vector<int>neighbours=getNeighbours(Node);
        for(int i:neighbours)
        {
            if(z[i]==-1)
            {
                dfs(i,z,component);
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
    int componentCount=0;
    
    // Find all disconnected components
    for(int i=0;i<g.vertices;i++)
    {
        if(z[i]==-1)
        {
            g.dfs(i,z,componentCount);
            componentCount++;
        }
    }
    
    cout<<"\nComponents of each node:"<<endl;
    for(int i=0;i<g.vertices;i++)
    {
        cout<<"Node "<<i<<" -> Component "<<z[i]<<endl;
    }
    
    cout<<"\nTotal disconnected components: "<<componentCount<<endl;
    return 0;
};