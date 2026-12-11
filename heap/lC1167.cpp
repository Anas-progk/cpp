#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class minHeap
{
    public:
    vector<int>v;
    minHeap()
{
}
    int getParent(int node)
{
        return (node-1)/2;
}
    int getLc(int node)
{
        return 2*node+1;
}
    int getRc(int node)
{
        return 2*node+2;
}
    void insert(int node)
{
         v.push_back(node);
         int curr=v.size()-1;
         while(curr>0)
{
             int par=getParent(curr);
             if(v[curr]<v[par])
{
                 swap(v[curr],v[par]);
                 curr=par;
}
             else break;
}
         
}
    void print()
{
        for(int &i:v)
{
            cout<<i<<" ";
}
        cout<<endl;
}
    int getMin()
{
    if(v.empty()) return -1;
    return v[0];
}
    int getSize()
{
    return v.size();
}
    int deleteRoot()
    {
        int result=v.front();
        //replace the root with last element
        swap(v.front(),v.back());
        //delete the last element
        v.pop_back();
        int i=0;//start of the vector i.e root
        while(i<v.size())
        {
            int leftChild=(2*i)+1;
            int rightChild=(2*i)+2;
            int smallest=i;
            //check the smallest and swap it with parent
            if(leftChild<v.size() && v[leftChild]<v[smallest])
            {
                smallest=leftChild;
            }
            if(rightChild<v.size() && v[rightChild]<v[smallest])
            {
                smallest=rightChild;
            }
            if(smallest!=i)
            {
                swap(v[i],v[smallest]);
                i=smallest;
            }
            else break;
        }
        return result;
    }
};
int connectSticks(vector<int>& sticks)
{
    minHeap h;
    for(int c:sticks)
    {
        h.insert(c);
    }
    int totalCost=0;
    while(h.getSize()>1)
    {
        int x=h.deleteRoot();
        int y=h.deleteRoot();
        int cost=x+y;
        totalCost+=cost;
        h.insert(cost);
    }
    return totalCost;
}
int main()
{
    vector<int>sticks={1,8,3,5};
    cout<<connectSticks(sticks)<<endl;
}