/*
A food delivery app like Swiggy has n delivery partners at
various distances (in km) from a restaurant. When an order is placed, 
assign it to the k nearest delivery partners and show them on the map.

Sample Input:

partners = [("Kiran",1.2), ("Ravi",0.5), ("Priya",3.1),
            ("Arjun",0.8), ("Meena",2.4)]
k = 3
Expected Output:

Top 3 nearest: [("Ravi",0.5), ("Arjun",0.8), ("Kiran",1.2)]
Follow-up: New partners keep joining. After each join, output the current k nearest.

Which Heap? Max Heap of size k (on distance)
*/
#include<iostream>
#include<vector>
using namespace std;
struct Partner
{
    string name;
    double dist;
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
          if(v[curr].dist>v[par].dist)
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
        int parent=(i-1)/2;
        int lchild=2*i+1;
        int rchild=2*i+2;
        int largest =i;
        if(lchild<v.size() && v[lchild].dist>v[largest].dist)
        {
            largest=lchild;
        }
        if(rchild<v.size() && v[rchild].dist>v[largest].dist)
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
    void display()
    {
        vector<Partner>temp=v;
        for(int i=0;i<v.size();i++)
        {
            for(int j=i+1;j<v.size();j++)
            {
                if(temp[i].dist>temp[j].dist)
                    swap(temp[i],temp[j]);
            }
        }
        for(int i=0;i<v.size();i++)
        {
            cout<<temp[i].name<<" "<<temp[i].dist<<" ";
        }
        cout<<endl;
    }
};
void knearestpartners(vector <Partner> riders,int k)
{
    maxheap h;
    for(int i=0;i<riders.size();i++)
    {
        h.insert(riders[i]);
    }
    while(h.getSize()>k)
    {
        h.deleteRoot();
    }
    h.display();
}
  void followUp(vector<Partner>follow,int k)
    {
        maxheap h;
        for(int i=0;i<follow.size();i++)
        {
            h.insert(follow[i]);
        }
        
        while(h.getSize()>k)
        {
            h.deleteRoot();
        }
        h.display();
    }
int main()
{
    int k;
    cin>>k;
    vector<Partner> riders={{"Kiran",1.2},{"Ravi",0.5},{"Priya",3.1},{"Arjun",0.8},{"Meena",2.4}};
    knearestpartners(riders,k);
    cout<<"After follow up: "<<endl;
    vector<Partner> follow={{"Ravi",0.5},{"Arjun",0.8},{"Kiran",1.2}};
    followUp(follow,k);
}