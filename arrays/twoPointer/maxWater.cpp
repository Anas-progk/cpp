#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>height={1,8,6,2,5,4,8,3,7};
    int i=0,j=height.size()-1;
    int maxArea=0;
    int length;
    while(i<j)
    {
        int b=j-i;
        length=height[i]<height[j]? height[i]:height[j];
        int area=length*b;
        maxArea=max(area,maxArea);
        if(height[i]<height[j]) i++;
        else j--;
    }
    cout<<maxArea<<endl;
    return 0;
}