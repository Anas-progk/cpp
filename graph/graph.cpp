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
        for(int i=0; i<vertices; i++)
        {
            v[i].resize(vertices, 0);
        }
    }
    void addEdge(int x ,int y)
    {
        v[x][y]=1;
        v[y][x]=1;
    }
    vector<int> getNeighbours(int Node)
    {
        vector<int> neighbours;
        for(int i=0; i<vertices; i++)
        {
            if(v[Node][i]==1)
            {
                neighbours.push_back(i);
            }
        }
        return neighbours;
    }
    void displayGraph()
    {
        cout << "Adjacency Matrix:\n";
        for(int i=0; i<vertices; i++)
        {
            for(int j=0; j<vertices; j++)
            {
                cout << v[i][j] << " ";
            }
            cout << "\n";
        }
    }
    void displayNeighbours(int Node)
    {
        cout << "Neighbours of node " << Node << ": ";
        vector<int> neighbours = getNeighbours(Node);
        for(int neighbour : neighbours)
        {
            cout << neighbour << " ";
        }
        cout << "\n";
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
    Graph g(4);
    
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    
    g.displayGraph();
    cout << "\n";
    
    g.displayNeighbours(0);
    g.displayNeighbours(1);
    g.displayNeighbours(2);
    g.displayNeighbours(3);
    vector<bool>visited(5,false);
    vector<int>result;
    g.dfs(g,0,visited,result);
    cout<<"DFS traversel"<<endl;
    for(int node:result)
    {
        cout<<node<<" ";
    }
    cout<<endl;
    return 0;
}