#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat)
    { 
        vector<vector<int>>dist(mat.size(),vector<int>(mat[0].size(),0));
        queue<pair<int,int>>q;
        for(int x=0;x<mat.size();x++)
        {
            for(int y=0;y<mat[0].size();y++)
            {
                if(mat[x][y]!=0) dist[x][y]=-1;
                else q.push({x,y});
            }
        }
        while(!q.empty())
        {
            auto temp=q.front();q.pop();
            int r=temp.first,c=temp.second;
            for(int k=0;k<4;k++)
            {
                vector<int>dr={0,0,-1,1};
                vector<int>dc={-1,1,0,0};
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr<0 || nr>=mat.size() || nc<0 || nc>=mat[0].size()) continue;
                if(dist[nr][nc]==-1)
                {
                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr,nc});
                }
            }
        }
        return dist;
    }
};
int main()
{
    Solution s;
    vector<vector<int>>mat={{0,0,0},{0,1,0},{1,1,1}};
    vector<vector<int>>ans=s.updateMatrix(mat);
    for(auto c:ans)
    {
        for(auto d:c) cout<<d<<" ";
        cout<<endl;
    }
    return 0;
}