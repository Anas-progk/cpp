#include<iostream>
#include<vector>
using namespace std;
void dfs(vector<vector<int>>& img,int r,int c,int oc,int nc)
{
    if(r<0 || r>=img.size()) return;
    if(c<0 || c>=img[0].size()) return;
    if(img[r][c] !=oc) return;
    img[r][c]=nc;
    dfs(img,r,c+1,oc,nc);
    dfs(img,r+1,c,oc,nc);
    dfs(img,r,c-1,oc,nc);
    dfs(img,r-1,c,oc,nc);
}
void print(vector<vector<int>> vector)
{
    for(auto x:vector)
    {
        for(int y:x) cout<<y<<" ";
    }
    cout<<endl;
}
void traversal(vector<vector<int>> &dis)
{
    for(int i=0;i<dis.size();i++)
    {
        for(int j=0;j<dis[0].size();j++)
        {
            if(dis[i][j]==1) dfs(dis,i,j,1,90);
        }
    }
}
int main()
{
    vector<vector<int>> img={{1,1,0,1},{1,1,1,0},{1,0,1,0},{1,1,1,0}};
    cout<<"Before"<<endl;
    print(img);
    cout<<"After"<<endl;
    dfs(img,0,0,1,90);
    print(img);
    cout<<"to check the disconnected ones "<<endl;
    vector<vector<int>> dis={{1,0,0,0},{0,1,0,0},{1,0,1,0},{0,1,0,0}};
    traversal(dis);
    print(dis);
}