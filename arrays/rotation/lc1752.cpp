#include<iostream>
#include<vector>
using namespace std;
int main()
{
   vector<int>nums={42,69,81,30,35};
        int count=0,n=nums.size();
      for(int i=0;i<n;i++)
      {
        if(nums[i]>nums[(i+1)%n]) count++;
      }
      count<=1 ?cout<<"true":cout<<"false";
    return 0;
}
