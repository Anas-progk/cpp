#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)
{
    if(image[sr][sc]==color) return image;
    dfs(image,sr,sc,color,image[sr][sc]);
    return image;
}
void dfs(vector<vector<int>>&image,int r,int c,int colour,int originalcolour)
{
    if(r<0 || r>=image.size() || c<0 || c>=image[0].size()) return;
    if(image[r][c] != originalcolour) return;
    image[r][c]=colour;
    dfs(image,r,c-1,colour,originalcolour);
    dfs(image,r,c+1,colour,originalcolour);
    dfs(image,r-1,c,colour,originalcolour);
    dfs(image,r+1,c,colour,originalcolour);
}
};
int main()
{
    Solution s;
    vector<vector<int>>image={{1,1,1},{1,1,0},{1,0,1}};
    vector<vector<int>>ans=s.floodFill(image,1,1,2);
    for(auto c:ans)
    {
        for(auto d:c) cout<<d<<" ";
        cout<<endl;
    }
}