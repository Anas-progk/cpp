/*
Given the root of a binary tree, print the length of every root-to-leaf path. Length = number of nodes in the path.
Example:
      1
     / \
    2   3
   / \
  4   5
Expected Output:
Path length: 3
Path length: 3
Path length: 2

Hint
Same structure as Problem 1. Instead of storing node values, store the count. Pass an integer 'length' down the recursion, incrementing it at each node. At a leaf, print the length.

*/
#include<iostream>
#include<vector>
using namespace std;
class treeN
{
    public:
    int data;
    treeN* left;
    treeN* right;
    treeN(int i)
    {
        data=i;
        left=nullptr;
        right=nullptr;
    }
};
void pathLengths(treeN* root,vector<int>path,vector<vector<int>>&result)
{
  if(root==nullptr) return;
  path.push_back(root->data);
  if(root->left==nullptr && root->right==nullptr)
  {
    result.push_back(path);
    return;
  }
  pathLengths(root->left,path,result);
  pathLengths(root->right,path,result);
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(3);
    treeN* d =new treeN(4);
    treeN* e =new treeN(5);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    vector<int>path;
    vector<vector<int>>result;
    pathLengths(a,path,result);
    for(auto &p:result)
    {
       cout<<"Path length: "<<p.size()<<endl;
    }
    return 0;
}
