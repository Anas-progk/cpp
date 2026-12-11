#include<bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int n=matrix.size(),m=matrix[0].size();
        for(int i=0;i<n;i++)
        {
            int l=0,h=matrix[i].size()-1;
            while(l<=h)
            {
                int m=l+(h-l)/2;
                if(matrix[i][m]==target) return true;
                if(matrix[i][m]>target) h=m-1;
                else if(matrix[i][m]<target) l=m+1;
            }
        }
        return false;
    }
int main()
{
    vector<vector<int>>matrix={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    cout<<searchMatrix(matrix,3);
    return 0;
}