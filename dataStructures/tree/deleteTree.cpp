#include<iostream>
#include<vector>
using namespace std;

class Tree
{
    public:
    int v;
    Tree*l;
    Tree*r;
    
    Tree(int val)
    {
        v=val;
        l=r=NULL;
    }
    
};

class BST
{
    public:
    void add(Tree*a,Tree*newNode)
    {
        if(a->v<newNode->v)
        {
            if(a->r!=NULL)
            {
                add(a->r,newNode);
            }
            else
            {
                a->r=newNode;
            }
        }
        if(a->v>newNode->v)
        {
            if(a->l!=NULL)
            {
                add(a->l,newNode);
            }
            else
            {
                a->l=newNode;
            }
        }
    }
    void print(Tree*root)
    {
        if(root==NULL) return;
        
        cout<<root->v<<"->";
        print(root->l);
        print(root->r);
    }
    
    Tree* search(Tree* root,int x,Tree*&parent)
    {
        if(root==nullptr)
        {
            return nullptr;
        }
        if(root->v==x)
        { 
          return root;  
        }
        parent=root;
        if(root->v<x)
        {
            return search(root->r,x,parent);
        }else
        {
            return search(root->l,x,parent);
        }
    }
    Tree* successor(Tree*root,Tree*&sp)
    {
       sp=root;
       root=root->r;
       while(root->l!=NULL)
       {
           sp=root;
           root=root->l;
       }
       return root;
    }
    Tree* precedure(Tree*root)
    {
       root=root->l;
       while(root->r!=NULL)
       {
           root=root->r;
       }
       return root;
    }
    
    
    void delNode(Tree*root,int x)
    {
        Tree *parent=nullptr;
        Tree *Target=search(root,x,parent);
        // if(Target!=NULL)
        // {
        //     cout<<Target->v;
        // }
        if(Target->l==NULL && Target->r==NULL)
        {
            if(parent->l==Target)
            {
                parent->l=NULL;
            }
            else
            {
                parent->r=NULL;
            }
            return;
        }
        if(Target->l==NULL || Target->r==NULL)
        {
            if(parent->l==Target)
            {
                if(Target->l!=NULL)
                {
                    parent->l=Target->l;
                }
                else
                {
                    parent->r=Target->r;
                }
            }
            else
            {
                if(Target->l!=NULL)
                {
                    parent->r=Target->l;
                }
                else
                {
                    parent->r=Target->r;
                }
                
            }
            return;
        }
        
        if(Target->v!=NULL &&Target->v!=NULL)
        {
            Tree*sp=nullptr;
            Tree *succ=successor(Target,sp); 
            sp->v=succ->v;
            cout<<succ->v<<endl;
            cout<<sp->v;
            if(sp->l==succ)
            {
            if(succ->r=NULL)
            {
                sp->l=NULL;
            }
            else
            {
                sp->l=succ->r;
            }
            }
            else
            {
                 if(succ->r=NULL)
            {
                sp->r=NULL;
            }
            else
            {
                sp->r=succ->r;
            }
            
                
            }
            delete succ;
            return;
       }
        
    }
    
};

int main()
{
    vector<int> v={5,3,8,2,4,9};
    Tree* a=new Tree(5);
    BST b;
    for(int i=1;i<v.size();i++)
    {
        b.add(a,new Tree(v[i]));
    }
    b.print(a);
    cout<<endl;
    b.delNode(a,3);
    cout<<endl;
    b.print(a);
    cout<<endl;
    
    
    // Tree a=new Tree(0);
    // Tree b=new Tree(1);
    // Tree c=new Tree(2);
    // Tree d=new Tree(3);
    // Tree e=new Tree(4);
    // Tree f=new Tree(5);
    // Tree g=new Tree(6);
    // Tree h=new Tree(7);
    // a->l=b;
    // a->r=c;
    // b->l=d;
    // b->r=e;
    // c->l=f;
    // c->r=g;
    // d->l=h;
    
}