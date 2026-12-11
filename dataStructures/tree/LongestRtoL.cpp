/*
Given the root of a binary tree, find and print the longest path from root to any leaf. If multiple paths tie, print any one.
Example:
      1
     / \
    2   3
   / \
  4   5
Expected Output:
Longest path length: 3

Hint
Collect all path lengths in a vector (like Problem 2). After DFS completes, find the maximum using max_element. Alternatively, track a global max variable and update it at each leaf.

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
void longestPath(treeN* root,vector<int>path,vector<vector<int>>&result)
{
    if (root==nullptr) return;
    path.push_back(root->data);
    if(root->left==nullptr && root->right==nullptr)
    {
        result.push_back(path);
        return;
    }
    longestPath(root->left,path,result);
    longestPath(root->right,path,result);
    path.pop_back();
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(3);
    treeN* d =new treeN(4);
    treeN* e =new treeN(5);
    treeN* f =new treeN(6);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    e->right=f;
    vector<int>path;
    vector<vector<int>>result;
    longestPath(a,path,result);
    vector<int>largest=result[0];
    for(auto &p:result)
    {
      if(p.size()>largest.size()) largest=p;
    }
    for(int x:largest)
    {
      cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
