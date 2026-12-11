#include<bits/stdc++.h>
using namespace std;
vector<int> findDegrees(vector<vector<int>>& matrix)
{
    vector<int>res;
    for(int i=0;i<matrix.size();i++)
    {
        int sum=0;
        for(int j=0;j<matrix[i].size();j++) sum+=matrix[i][j];
        res.push_back(sum);
    }
    return res;
}
int main()
{
    vector<vector<int>>matrix={{0,1,1},{1,0,1},{1,1,0}};
    vector<int>ans=findDegrees(matrix);
    for(auto i:ans) cout<<i<<" ";
    return 0;
}