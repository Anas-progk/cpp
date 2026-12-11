#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class maxheap
{
    public:
    vector<pair<int,int>>vt;
    void insert(int val,int idx)
    {
        vt.push_back({val,idx});
        int curr=vt.size()-1;
        while(curr>0)
        {
            int par=(curr-1)/2;
            if(vt[curr].first>vt[par].first)
            {
                swap(vt[curr],vt[par]);
                curr=par;
            }
            else break;
        }
    }
    pair<int,int> deleteRoot()
    {
        pair<int,int> root = vt.front();
        swap(vt.front(),vt.back());
        vt.pop_back();
        int i=0;
        while(i<vt.size())
        {
            int lchild=2*i+1;
            int rchild=2*i+2;
            int largest=i;
            if(lchild<vt.size() && vt[lchild].first>vt[largest].first)
            {
                largest=lchild;
            }
            if(rchild<vt.size() && vt[rchild].first>vt[largest].first)
            {
                largest=rchild;
            }
            if(largest !=i)
            {
                swap(vt[i],vt[largest]);
                i=largest;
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
vector<string> findRelativeRanks(vector<int>&score)
{
    maxheap h;
    for(int i=0;i<score.size();i++)
    {
        h.insert(score[i],i);
    }
    int rank=1;
    vector<string>result(score.size());
    while(h.size()>0)
    {
        pair<int,int>t=h.deleteRoot();
        int idx=t.second;
        if (rank==1) result[idx]="Gold Medal";
        else if(rank==2) result[idx]="Silver Medal";
        else if (rank==3) result[idx]="Bronze Medal";
        else  result[idx]=to_string(rank);
        rank++;
    }
    return result;
}
int main()
{
    vector<int> v1={5,4,3,2,1};
    vector<int> v2={10,3,8,9,4};
    vector<string>res=findRelativeRanks(v1);
    for(string c:res)
    {
        cout<<c<<" ";
    }
    cout<<endl;
    vector<string>res1=findRelativeRanks(v2);
    for(string c:res1)
    {
        cout<<c<<" ";
    }
    cout<<endl;
    return 0;
}