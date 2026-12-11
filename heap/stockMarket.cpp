/*
A stock trader executes buy/sell transactions throughout the day. 
After every transaction, the trading system must report the median profit 
of all transactions so far 
(to detect if the trader is performing above or below average in real time).

Sample Input:

transactions = [200, -50, 400, 150, -30, 600, 90]
(positive = profit, negative = loss)

Expected Output after each transaction:

After 200    → median = 200
After -50    → median = 75.0
After 400    → median = 200
After 150    → median = 175.0
After -30    → median = 150
After 600    → median = 175.0
After 90     → median = 150
Which Heap? Max Heap + Min Heap (classic median finder)
*/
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
class maxHeap
{
    public:
    vector<int>v;
    maxHeap(){}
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
          if(v[curr]>v[par])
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
        int largest =i;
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
    int getMax()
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
    vector<int>v={200, -50, 400, 150, -30, 600, 90};
    minHeap upper;
    maxHeap lower;
    for (int x:v)
    {
       
        if(lower.getSize()==0 || x<=lower.getMax()) lower.insert(x);
        else upper.insert(x);
        
        if(lower.getSize()-upper.getSize()>1)
        {
            upper.insert(lower.getMax());
            lower.deleteRoot(); 
        }
        else if(upper.getSize()-lower.getSize()>1)
        {
            lower.insert(upper.getMin());
            upper.deleteRoot();
        }
        int total=upper.getSize()+lower.getSize();
        cout<<"After "<<x<<" -> median = ";
        if(total%2==0)
        {
            cout<<(upper.getMin()+lower.getMax())/2.0<<endl;
        }
        else 
        {
            cout<<lower.getMax()<<endl;
        }
    }
    return 0;
}