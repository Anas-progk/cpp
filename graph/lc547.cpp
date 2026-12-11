#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int>size;
    vector<int>parent;
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int provinces=n;
        size.resize(n+1,1);
        parent.resize(n+1);
        for(int i=0;i<=n;i++) parent[i]=i;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<isConnected[0].size();j++)
            {
                if(isConnected[i][j]==1)
                {
                    if(unionBySize(i,j)) provinces--;
                }
            }
        }
        return provinces;
    }
    int ulpar(int node)
        {
            if(node==parent[node]) return node;
            return parent[node]=ulpar(parent[node]);
        }
        bool unionBySize(int u,int v)
        {
            int ulp_u=ulpar(u);
            int ulp_v=ulpar(v);
            if(ulp_u==ulp_v) return false;
            else{
                if(size[ulp_u]<size[ulp_v])
                {
                    parent[ulp_u]=ulp_v;
                    size[ulp_v]+=size[ulp_u];
                }
                else{
                    parent[ulp_v]=ulp_u;
                    size[ulp_u]+=size[ulp_v];
                }
            }
            return true;
        }

};
int main()
{
    Solution s;
    vector<vector<int>>isConnected={{1,1,0},{1,1,0},{0,0,1}};
    cout<<s.findCircleNum(isConnected);
    return 0;
}