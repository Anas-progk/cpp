#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
int numIslands(vector<vector<char>>& grid)
{
    int count=0;
    for(int i=0;i<grid.size();i++)
    {
        for(int j=0;j<grid[0].size();j++)
        {
            if(grid[i][j]=='1')
            {
                count++;
                dfs(grid,i,j);
            }
        }
    }
    return count;
}
void dfs(vector<vector<char>>&grid,int r,int c)
{
    if(r<0 || r>=grid.size() || c<0 || c>=grid[0].size()) return;//boundary check
    if(grid[r][c]=='0') return;
    grid[r][c]='0';
    dfs(grid,r,c-1);
    dfs(grid,r,c+1);
    dfs(grid,r-1,c);
    dfs(grid,r+1,c);
}
};
int main()
{
    Solution s;
    vector<vector<char>>grid={{'1','1','0','0','0'},{'1','1','0','0','0'},{'0','0','1','0','0'},{'0','0','0','1','1'}};
    cout<<s.numIslands(grid);
    return 0;
}