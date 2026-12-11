#include<stdio.h>
#include<iostream>
#include<string>
#include<vector>
using namespace std;
struct patient
{
    public:
    int pid;
    string name;
    patient* left;
    patient* right;
    patient(int id,string s){
        pid=id;
        name=s;
        left=nullptr;
        right=nullptr;
    }
};
struct treeN
{
    public:
    string name;
    vector<treeN*>v;
    treeN(string s){name=s;}
};
struct Patient
{
    public:
    int pid;
    int severity;
    string name;
    Patient(int id,int sev,string s)
    {
        pid=id;
        severity=sev;
        name=s;
    }
};
class minheap
{
    public:
    vector<Patient>v;
    minheap(){}
     int getParent(int node){return (node-1)/2;}
    int getLc(int node){return 2*node+1;}
    int getRc(int node){return 2*node+2;}
    void insert(Patient p)
    {
        v.push_back(p);
        int curr=v.size()-1;
        while(curr>0)
        {
            int parent=getParent(curr);
            if(v[curr].severity<v[parent].severity)
            {
                swap(v[curr],v[parent]);
                curr=parent;
            }
            else break;
        }
    }
    Patient* getNextPatient(){
        if(v.empty()) return nullptr;
        return &v[0];}
    Patient extractMin()
    {
        Patient minPatient=v[0];
        swap(v.front(),v.back());
        v.pop_back();
        int i=0;
        while(i<v.size())
        {
            int lchild=getLc(i);
            int rchild=getRc(i);
            int smallest=i;
            if(lchild<v.size() && v[smallest].severity>v[lchild].severity) smallest=lchild;
            if(rchild<v.size() && v[smallest].severity>v[rchild].severity) smallest=rchild;
            if(smallest !=i)
            {
                swap(v[i],v[smallest]);
                i=smallest;
            }
            else break;
        }
        return minPatient;
    }
    void displayHeap()
    {
        for(auto &i:v) cout<<i.name<<" "<<i.severity<<endl;
    }
};
class BST
{
    public:
    patient* root;
    BST(){root=nullptr;}
    patient* insert(patient* root,int pid,string name)
    {
        if(root==nullptr) return new patient(pid,name);
        if(pid<root->pid)  root->left=insert(root->left,pid,name);
        else if(pid>root->pid) root->right=insert(root->right,pid,name);
        return root;
    }
    patient* search(patient* root,int pid)
    {
        if(root==nullptr || root->pid==pid) return root;
        else if(pid<root->pid) return search(root->left,pid);
        else if(pid>root->pid) return search(root->right,pid);
    }
    patient* delPatient(patient* root,int pid)
    {
        if(root==nullptr) return root;
        if(pid<root->pid)  root->left=delPatient(root->left,pid);
        else if(pid>root->pid)  root->right=delPatient(root->right,pid);
        else
        {
            //if left child is absent
            if(root->left==nullptr)
            {
                patient* temp=root->right;
                delete root;
                return temp;
            }
            if(root->right==nullptr)
            {
                patient* temp=root->left;
                delete root;
                return temp;
            }
            patient* temp=root->right;
            while(temp->left !=nullptr) temp=temp->left;
            root->pid=temp->pid;
            root->name=temp->name;
            root->right=delPatient(root->right,temp->pid);
        }
    }
    void inorder(patient * root)
    {
        if(root==nullptr) return;
        inorder(root->left);
        cout<<root->pid<<" "<<root->name<<endl;
        inorder(root->right);
    }
    patient* search(int pid)
    {
        return search(root,pid);
    }
    void delPatient(int pid)
    {
        root=delPatient(root,pid);
    }
    void insert(int pid,string name)
    {
        root=insert(root,pid,name);
    }
    void inorder()
    {
        inorder(root);
    }
};
void display(treeN* root,int level)
{
    if(root==nullptr) return;
    for(int i=0;i<level;i++) cout<<" ";
    cout<<root->name<<endl;
    for(auto c: root->v) display(c,level+1);
}
int main()
{
    // BST t;
    // t.insert(1,"anas");
    // t.insert(2,"nikhil");
    // t.insert(3,"gaurav");
    // t.insert(4,"kushal");
    // t.insert(5,"manju");
    // t.delPatient(3);
    // t.inorder();


    // treeN*  hospital=new treeN("hospital");
    // treeN*  cardio=new treeN("cardiology");
    // treeN*  neuro=new treeN("neurology");
    // treeN*  ortho=new treeN("orthopaedics");
    // treeN*  a=new treeN("dr a");
    // treeN*  b=new treeN("dr b");
    // treeN*  c=new treeN("dr c");
    // treeN*  d=new treeN("dr d");
    // hospital->v.push_back(cardio);
    // hospital->v.push_back(neuro);
    // hospital->v.push_back(ortho);
    // cardio->v.push_back(a);
    // cardio->v.push_back(b);
    // neuro->v.push_back(c);
    // neuro->v.push_back(d);
    // display(hospital,0);


    //heap
    minheap h;
    Patient p1(101,1,"kushal");
    Patient p2(102,2,"eshwar");
    Patient p3(103,3,"anas");
    Patient p4(104,4,"nikhil");
    h.insert(p1);
    h.insert(p2);
    h.insert(p3);
    h.insert(p4);
    h.displayHeap();
    //h.getNextPatient();
    // h.extractMin();
    // h.displayHeap();
     return 0;
}