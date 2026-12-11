#include<iostream>
#include<vector>
using namespace std;
class maxHeap
{
    public:
    vector<int> v;
    maxHeap(){}
    void insert(int i)
    {
        v.push_back(i);
        int curr=v.size()-1;
        while(curr>0)
        {
            int par=getParent(curr);
            if(v[curr]>v[par])
            {
                swap(v[curr],v[par]);
                curr=par;
            }
            else break;
        }
    }
    void deleteRoot()
    {
        swap(v.front(),v.back());
        v.pop_back();
        int i=0;
        while(i<v.size())
        {
            int lchild=2*i+1;
            int rchild=2*i+2;
            int largest=i;
            if(lchild<v.size() && v[lchild]>v[largest])
            {
                largest=lchild;
            }
            if(rchild<v.size() && v[rchild]>v[largest])
            {
                largest=rchild;
            }
            if(largest !=i)
            {
                swap(v[i],v[largest]);
                i=largest;
            }
            else break;
        }
    }
    int getParent(int i)
    {
        return (i-1)/2;
    }
    int top()
    {
        return v.front();
    }
};
int findKthLargest(vector<int>nums,int k)
{
    maxHeap h;
    for(int num:nums)
    {
        h.insert(num);
    }
    for(int i=0;i<k-1;i++)
    {
        h.deleteRoot();
    }
    return h.top();
}
int main()
{
    int k=4;
    vector<int>nums={3,2,3,1,2,4,5,5,6};
    cout<<findKthLargest(nums,k)<<endl;
    return 0;
}