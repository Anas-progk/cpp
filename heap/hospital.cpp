/*
A hospital emergency room receives patients continuously. Each patient has a severity score (1–10, where 10 is most critical). 
The doctor can only treat one patient at a time. Implement a system that always serves the most critical patient first.

Additionally, the hospital administrator wants to know at any time: "Who are the top 3 most critical patients waiting?"

Input:

Operations:
admit("Ravi", severity=8)
admit("Priya", severity=3)
admit("Arjun", severity=10)
admit("Meena", severity=6)
treat()         → Who gets treated?
treat()         → Who is next?
top3Waiting()   → Who are top 3?

Expected Output:

treat()       → Arjun (severity 10)
treat()       → Ravi (severity 8)
top3Waiting() → [Meena(6), Priya(3), ...]
Which Heap? Max Heap on severity score

*/
#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct patient
{
    string name;
    int severity;
};
class maxheap
{
    public:
    vector<patient>v;
    maxheap(){}
    int getParent(int i){ return (i-1)/2;}
    int getLc(int i){ return 2*i+1;}
    int getRc(int i){ return 2*i+2;}
    void insert(patient node)
    {
        v.push_back(node);
        int curr=v.size()-1;
        while(curr>0)
        {
          int par=getParent(curr);
          if(v[curr].severity>v[par].severity)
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
        if(lchild<v.size() && v[lchild].severity>v[largest].severity)
        {
            largest=lchild;
        }
        if(rchild<v.size() && v[rchild].severity>v[largest].severity)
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
    patient getMax()
    {
        return v[0];
    }
    bool isEmpty(){return v.size()==0;}
};
class hospital
{
    public:
    maxheap waiting;
    void admit(string name,int severity)
    {
        waiting.insert({name,severity});
        cout<<name<<" with severity"<<severity<<" admitted"<<endl;
    }
    void treat()
{
    if(waiting.isEmpty())
    {
        cout<<"No patients available to treat"<<endl;
        return;
    }
    patient p=waiting.getMax();
    waiting.deleteRoot();
    cout<<"Treating :"<<p.name<<" with severity"<<p.severity<<endl;
}
};
int main()
{
    hospital a;
    vector<patient>p={{"Ravi",8},{"Priya",3},{"Arjun",10},{"Meena",6}};
    a.admit("Ravi",8);
    a.admit("Prya",3);
    a.admit("Arjun",10);
    a.admit("Meena",6);
    a.treat();
    a.treat();

}