#include<iostream>
#include<vector>
using namespace std;
class minHeap
{
    public:
    vector<int>v;
    minHeap(){}
    int getParent(int i){ return (i-1)/2;}
    int getLc(int i){ return 2*i+1;}
    int getRc(int i){ return 2*i+2;}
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
    void display()
    {
        for(auto &x:v)
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    void deleteRoot()
    {
       swap(v.front(),v.back());
       v.pop_back();
       int i=0;
       while(i<v.size())
       {
        int parent=(i-1)/2;
        int lchild=2*i+1;
        int rchild=2*i+2;
        int smallest =i;
        if(lchild<v.size() && v[lchild]<v[smallest])
        {
            smallest=lchild;
        }
        if(rchild<v.size() && v[rchild]<v[smallest])
        {
            smallest=rchild;
        }
        if(smallest !=i)
        {
            swap(v[i],v[smallest]);
            i=smallest;
        }
        else break;
       }
    }
    int getMin()
    {
        if (v.size()==0) return -1;
        return v[0];
    }
    int getSize()
    {
        return v.size();
    }
};
int main()
{
    minHeap h;
    h.insert(5);
    h.insert(6);
    h.insert(7);
    h.insert(12);
    h.insert(0);
    cout<<"Min Heap"<<endl;
    h.display();
    h.deleteRoot();
    cout<<"Min Heap after deletion"<<endl;
    h.display();
    cout<<"Min :"<<h.getMin()<<endl;
    cout<<"Size :"<<h.getSize()<<endl;
    cout<<endl;
    return 0;
}