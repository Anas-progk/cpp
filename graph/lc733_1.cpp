#include<bits/stdc++.h>
using namespace std;
class Solution 
{
    public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)
    {
        if(image[sr][sc]==color) return image;//if starting element=colour then cant do dfs
        dfs(image,sr,sc,color,image[sr][sc]);
        return image;
    }
    void dfs(vector<vector<int>>& image, int r, int c, int color,int originalColor)
    {
        if(r<0 || r>=image.size() || c<0 || c>=image[0].size()) return;//boundary check
        if(image[r][c] != originalColor) return;//we want only 1s not 0s
        image[r][c]=color;//change colour
        dfs(image,r,c-1,color,originalColor);//move left
        dfs(image,r,c+1,color,originalColor);//move right
        dfs(image,r-1,c,color,originalColor);//move up
        dfs(image,r+1,c,color,originalColor);//move down
    }
};
int main()
{
    Solution s;
    vector<vector<int>>colors={{2,2,0},{2,2,0},{2,0,2}};
    vector<vector<int>>ans=s.floodFill(colors,1,1,3);
    for(auto c:ans)
    {
        for(auto d:c) cout<<d<<" ";
        cout<<endl;
    }
    return 0;
}