#include<bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int r=0,c=matrix[0].size()-1;
            while(r<=matrix.size()-1 && c>=0)
            {
                if(matrix[r][c]==target) return true;
                if(matrix[r][c]>target) c--;
                else if(matrix[r][c]<target) r++;
            }
        return false;
    }