#include<bits/stdc++.h>
using namespace std;
class disjointSet
{
    public:
    vector<int>parent;
    vector<int>size;
    disjointSet(int n)
    {
        parent.resize(n+1);
        size.resize(n+1,1);
        for(int i=0;i<=n;i++) parent[i]=i;
    }
    int ulpar(int node)
    {
        if(node==parent[node]) return node;
        return parent[node]=ulpar(parent[node]);
    }
    void unionBySize(int u,int v)
    {
        int ulp_u=ulpar(u);
        int ulp_v=ulpar(v);
        if(ulp_u==ulp_v) return;
        if(size[ulp_u]<size[ulp_v])
        {
            parent[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{//else if not needed else can handle both else and else if
            parent[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};
int main()
{
    disjointSet ds(7);
    ds.unionBySize(1,2);
    ds.unionBySize(2,3);
    ds.unionBySize(4,5);
    ds.unionBySize(6,7);
    ds.unionBySize(5,6);
    //if 3 and 7 belong to same connected component or not
    if(ds.ulpar(3)==ds.ulpar(7)) cout<<"same\n";
    else cout<<"not same\n";
    ds.unionBySize(3,7);
    if(ds.ulpar(3)==ds.ulpar(7)) cout<<"same\n";
    else cout<<"not same\n";
    return 0;
}