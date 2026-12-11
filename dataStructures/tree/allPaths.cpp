/*Given the root of a binary tree, print all paths from root to every leaf node.
Example:
      1
     / \
    2   3
   / \
  4   5
Expected Output:
1 -> 2 -> 4
1 -> 2 -> 5
1 -> 3

Hint
Use DFS. Carry a path list as you go deeper. When you reach a leaf (no left, no right child), print the path. Remove the last element when you return from a node — that is the backtrack step.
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
void dfs(treeN* root,vector <int> path,vector<vector<int>>& result)
{
    if(root==NULL) return;
    path.push_back(root->data);
    if(root->left==NULL && root->right==NULL)
    {
        result.push_back(path);
        return;
    }
    dfs(root->left,path,result);
    dfs(root->right,path,result);
    path.pop_back();
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(3);
    treeN* d =new treeN(4);
    vector <int>path;
    vector <vector<int>>result;
    a->left=b;
    b->left=c;
    b->right=d;
    dfs(a,path,result);
    for(auto &p:result)
    {
        for(int node: p)
        {
            cout<<node<<" ";
            cout<<endl;
        }
    }
    return 0;
}