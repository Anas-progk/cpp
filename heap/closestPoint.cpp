/*

write a prg to find K Closest Points to Origin

Hint:Keep a max heap of k closest points. If a new point is closer than the farthest in the heap, replace it.

input format:
Read number of points
read  number of closest points
read n lines → coordinates (x, y)

Sample input:
4 2
1 1
-1 -1
2 2
-2 -2
Sample output:
1 1
-1 -1
*/
#include<iostream>
#include<vector>
using namespace std;
struct Partner
{
    int x,y;
    int dist(){return x*x+y*y;}
};
class maxheap
{
    public:
    vector<Partner>v;
    maxheap(){}
    int getParent(int i){ return (i-1)/2;}
    int getLc(int i){ return 2*i+1;}
    int getRc(int i){ return 2*i+2;}
    void insert(Partner node)
    {
        v.push_back(node);
        int curr=v.size()-1;
        while(curr>0)
        {
          int par=getParent(curr);
          if(v[curr].dist()>v[par].dist())
          {
            swap(v[curr],v[par]);
            curr=par;
          }
          else break;
        }
    }
    void display()
    {
        for(auto &p:v)
        {
            cout<<p.x<<" "<<p.y<<"\n";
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
        int largest =i;
        if(lchild<v.size() && v[lchild].dist()>v[largest].dist())
        {
            largest=lchild;
        }
        if(rchild<v.size() && v[rchild].dist()>v[largest].dist())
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
    Partner getMax()
    {
        return v[0];
    }
    int getSize()
    {
        return v.size();
    }
};

int main()
{
    maxheap h;
    int n,k,x,y;
    cout<<"Enter no of points: ";
    cin>>n;
    cout<<"Enter kth largest: ";
    cin>>k;
    cout<<"Enter points: "<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>x>>y;
        h.insert({x,y});
    }
    cout<<"Before operation : "<<endl;
    h.display();
    while(h.getSize()>k) h.deleteRoot();
    cout<<"After operation"<<endl;
    h.display();

}