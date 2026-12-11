#include<bits/stdc++.h>
using namespace std;
class disjointSet
{
    public:
    vector<int>parent;
    vector<int>rank;
    disjointSet(int n)
    {
        parent.resize(n+1);
        rank.resize(n+1,0);
        for(int i=0;i<=n;i++) parent[i]=i;
    }
    int ulpar(int node)
    {
        if(node==parent[node]) return node;
        return parent[node]=ulpar(parent[node]);
    }
    void unionByRank(int u,int v)
    {
        int ulp_u=ulpar(u);
        int ulp_v=ulpar(v);
        if(ulp_u==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]) parent[ulp_u]=ulp_v;
        else if(rank[ulp_u]>rank[ulp_v]) parent[ulp_v]=ulp_u;
        else{
            parent[ulp_u]=ulp_v;
            rank[ulp_v]++;
        }
    }
};
int main()
{
    disjointSet ds(7);
    ds.unionByRank(1,2);
    ds.unionByRank(2,3);
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);
    //if 3 and 7 belong to same connected component or not
    if(ds.ulpar(3)==ds.ulpar(7)) cout<<"same\n";
    else cout<<"not same\n";
    ds.unionByRank(3,7);
    if(ds.ulpar(3)==ds.ulpar(7)) cout<<"same\n";
    else cout<<"not same\n";
    return 0;
}