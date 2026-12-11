#include<iostream>
#include<vector>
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
    void deleteRoot()
    {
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
    }
};
class maxHeap
{
    public:
    vector<int>v;
    maxHeap()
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
             if(v[curr]>v[par])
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
    int getMax()
{
    if(v.empty()) return -1;
    return v[0];
}
    int getSize()
{
    return v.size();
}
    void deleteRoot()
    {
        //replace the root with last element
        swap(v.front(),v.back());
        //delete the last element
        v.pop_back();
        int i=0;//start of the vector i.e root
        while(i<v.size())
        {
            int leftChild=(2*i)+1;
            int rightChild=(2*i)+2;
            int largest=i;
            //check the largest and swap it with parent
            if(leftChild<v.size() && v[leftChild]>v[largest])
            {
                largest=leftChild;
            }
            if(rightChild<v.size() && v[rightChild]>v[largest])
            {
                largest=rightChild;
            }
            if(largest!=i)
            {
                swap(v[i],v[largest]);
                i=largest;
            }
            else break;
        }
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
    h.deleteRoot();
    h.print();
    cout<<"Min :"<<h.getMin()<<endl;
    cout<<"Size :"<<h.getSize()<<endl;
    cout<<endl;
    
    maxHeap m;
    m.insert(5);
    m.insert(6);
    m.insert(7);
    m.insert(12);
    m.insert(0);
    cout<<"Max Heap"<<endl;
    m.print();
    cout<<"Max :"<<m.getMax()<<endl;
    cout<<"Size :"<<m.getSize()<<endl;
    return 0;
}