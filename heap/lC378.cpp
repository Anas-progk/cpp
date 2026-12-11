#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;
class minheap
{
    public:
    vector<tuple<int,int,int>>vt;
    void insert(int val,int row,int col)
    {
        vt.push_back({val,row,col});
        int curr=vt.size()-1;
        while(curr>0)
        {
            int par=(curr-1)/2;
            if(get<0>(vt[curr])<get<0>(vt[par]))
            {
                swap(vt[curr],vt[par]);
                curr=par;
            }
            else break;
        }
    }
    tuple<int,int,int> deleteRoot()
    {
        tuple<int,int,int> root = vt.front();
        swap(vt.front(),vt.back());
        vt.pop_back();
        int i=0;
        while(i<vt.size())
        {
            int lchild=2*i+1;
            int rchild=2*i+2;
            int smallest=i;
            if(lchild<vt.size() && get<0>(vt[lchild])<get<0>(vt[smallest]))
            {
                smallest=lchild;
            }
            if(rchild<vt.size() && get<0>(vt[rchild])<get<0>(vt[smallest]))
            {
                smallest=rchild;
            }
            if(smallest !=i)
            {
                swap(vt[i],vt[smallest]);
                i=smallest;
            }
            else break;
        }
        return root;
    }
    int size()
    {
        return vt.size();
    }
};
int kthsmallest(vector<vector<int>>&matrix,int k)
{
    minheap h;
    int n=matrix.size();
    for(int row=0;row<n;row++)
    {
        h.insert(matrix[row][0],row,0);
    }
    for(int i=0;i<k-1;i++)
    {
        tuple<int,int,int>t=h.deleteRoot();
        int val=get<0>(t);
        int row=get<1>(t);
        int col=get<2>(t);
        if(col+1<n) h.insert(matrix[row][col+1],row,col+1);
    }
    return get<0>(h.vt.front());
}
int main()
{
    vector<vector<int>>nums={{1,5,9},{10,11,13},{12,13,15}};
    cout<<kthsmallest(nums,8)<<endl;
    return 0;
}