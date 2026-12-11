/*

Given the root of a binary tree and an integer targetSum, return true if any root-to-leaf path has node values that sum to targetSum, otherwise return false.
Example:
        5
       / \
      4   8
     /
    11
   /  \
  7    2
 
targetSum = 22
Expected Output:
true   (path: 5 -> 4 -> 11 -> 2)

Hint
At each node subtract the node's value from the remaining target. When you reach a leaf, check if remaining equals 0. No backtracking needed — the remaining value is passed by value,
not by reference, so each branch gets its own copy automatically.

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
bool dfs(treeN* root,vector <int> path,int target)
{
    if(root==NULL && target==0) return false;
    target-=root->data;
    path.push_back(root->data);
    dfs(root->left,path,target);
    dfs(root->right,path,target);
    path.pop_back();
}
int main()
{
    treeN* a =new treeN(5);
    treeN* b =new treeN(4);
    treeN* c =new treeN(8);
    treeN* d =new treeN(11);
    treeN* e =new treeN(7);
    treeN* f =new treeN(2);
    vector <int>path;
    vector <vector<int>>result;
    a->left=b;
    a->right=c;
    b->left=d;
    d->left=e;
    d->right=f;
    dfs(a,path,22);
    return 0;
}