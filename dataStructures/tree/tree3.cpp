#include<iostream>
#include<vector>
using namespace std;
class treeN
{
    public:
    int val;
    treeN* left;
    treeN* right;
    treeN(int i)
    {
        val=i;
        left=nullptr;
        right=nullptr;
    }
};
treeN* search(treeN* root,int x,treeN* & parent)
{
    if(root==nullptr) return nullptr;
    if(root->val==x) return root;
    parent=root;
    if(root->val < x) search(root->right,x,parent);
    else search(root->left,x,parent);
}
treeN* delNode(treeN* root,int x)
{
  treeN* parent=nullptr;
  treeN* target=search(root,x,parent);
  if(target==nullptr)
  {
      cout<<"there is no such element"<<endl;
      return root;
  }
  if(target->left==nullptr && target->right==nullptr)
  {
      delete target;
      return root;
  }
  if(target->left==nullptr || target->right==nullptr)
  {
      treeN* child=(target->left !=nullptr) ? target->left :target->right;
      cout<<"Deleting Node "<<x<<"one child,";
      if(parent->left==target) parent->left=child;
      else parent->right = child;
      delete target;
  }
}
int main()
{
    treeN *a=new treeN(50);
    treeN *b=new treeN(40);
    treeN *c=new treeN(60);
    treeN *d=new treeN(55);
    treeN *e=new treeN(82);
    a->left=b;
    a->right=c;
    c->left=d;
    c->right=e;
    treeN* parent=nullptr;
    treeN* target=search(a,82,parent);
    cout<<"found node "<<target->val<<endl;
    cout<<"found parent to node "<<parent->val<<endl;
    return 0;
}