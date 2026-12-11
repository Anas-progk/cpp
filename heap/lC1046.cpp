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
    int size()
    {
        return v.size();
    }
};
int stone(vector<int>nums)
{
    maxHeap h;
    for(int num:nums)
    {
        h.insert(num);
    }
    while(h.size()>1)
    {
        int y=h.top();
        h.deleteRoot();
        int x=h.top();
        h.deleteRoot();
        if(y!=x) h.insert(y-x);
    }
    return h.size()==1? h.top():0;
}
int main()
{
    vector<int>nums={2,7,4,1,8,1};
    cout<<stone(nums)<<endl;
    return 0;
}