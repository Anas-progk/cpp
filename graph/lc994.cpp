#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;
        int count=0,fresh=0;
        int dr[4] = {0,0,-1,1};
        int dc[4] = {-1,1,0,0};
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==2) q.push({i,j});
                else if(grid[i][j]==1) fresh++;
            }
        }
        while(!q.empty())
        {
            int size=q.size();
            bool rottenThisMinute=false;
            for(int i=0;i<size;i++)
            {
                auto cell=q.front();q.pop();
                int r=cell.first,c=cell.second;
                for(int k=0;k<4;k++)
                {
                    int nr=r+dr[k];
                    int nc=c+dc[k];
                    if(nr<0 || nr>=grid.size() || nc<0 || nc>=grid[0].size()) continue;
                    if(grid[nr][nc]==1) 
                    {
                        grid[nr][nc]=2;
                        fresh--;
                        rottenThisMinute=true;
                        q.push({nr,nc});
                    }
                }
            }
            if(rottenThisMinute) count++;
        }
        return fresh>0?-1:count;
    }
};
int main()
{
    Solution s;

    return 0;
}