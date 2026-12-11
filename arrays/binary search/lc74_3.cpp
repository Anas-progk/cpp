#include<bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int resRow=searchRow(matrix,target);
        if(resRow != -1) return binarySearchOverRow(matrix,target,resRow);
        else return false;
    }
    int searchRow(vector<vector<int>>& matrix,int target)
    {
        int l=0,h=matrix.size()-1;
        while(l<=h)
        {
            int m=l+(h-l)/2;
            if(matrix[m][0]<=target && target<=matrix[m][matrix[0].size()-1]) return m;
            if(matrix[m][0]>target) h=m-1;
            else if(matrix[m][0]<target) l=m+1;
        }
        return -1;
    }
    bool binarySearchOverRow(vector<vector<int>>& matrix, int target,int resRow)
    {
        int l=0,h=matrix[0].size()-1;
        while(l<=h)
        {
            int m=l+(h-l)/2;
            if(matrix[resRow][m]==target) return true;
            if(matrix[resRow][m]>target) h=m-1;
            else l=m+1;
        }
        return false;
    }
int main()
{
    vector<vector<int>>matrix={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    cout<<searchMatrix(matrix,3);
    return 0;
}