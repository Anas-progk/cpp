#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int maxAreaOfIsland(vector<vector<int>>& grid)
    {
        int maxCount=0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1)
                {
                    int count=0;
                    dfs(grid,i,j,count);
                    maxCount=max(maxCount,count);
                }
            }
        }
        return maxCount;
    }
    void dfs(vector<vector<int>>&grid,int r,int c,int &count)
    {
        if(r<0 || r>=grid.size() || c<0 || c>=grid[0].size()) return;
        if(grid[r][c]==0) return;
        if(grid[r][c]==1) count++;
        grid[r][c]=0;
        dfs(grid,r,c-1,count);
        dfs(grid,r,c+1,count);
        dfs(grid,r-1,c,count);
        dfs(grid,r+1,c,count);
    }
};
int main()
{
    Solution s;
    vector<vector<int>>grid={{0,0,1,0,0,0,0,1,0,0,0,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,1,1,0,1,0,0,0,0,0,0,0,0},
    {0,1,0,0,1,1,0,0,1,0,1,0,0},{0,1,0,0,1,1,0,0,1,1,1,0,0},{0,0,0,0,0,0,0,0,0,0,1,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},
    {0,0,0,0,0,0,0,1,1,0,0,0,0}};
    cout<<s.maxAreaOfIsland(grid);
    return 0;
}