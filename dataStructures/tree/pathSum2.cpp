/*
Same as Problem 5 but instead of returning true/false, 
return all root-to-leaf paths whose node values sum to targetSum.
Example:
        5
       / \
      4   8
     /   / \
    11  13   4
   /  \       \
  7    2       1

targetSum = 22
Expected Output:
[5, 4, 11, 2]
[5, 8, 4, 5]  (if applicable)

Hint
DFS + backtracking. Maintain a current path list.
At a leaf, if remaining == 0, add a COPY of the path to result 
(not the list itself — the list keeps changing). 
After both recursive calls return, remove the last element. 
This removal is the backtrack.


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
void targetSum(treeN* root,int target)
{
  
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(4);
    treeN* d =new treeN(4);
    treeN* e =new treeN(5);
    treeN* f =new treeN(7);
    treeN* g =new treeN(8);
    treeN* h =new treeN(11);
    treeN* i =new treeN(13);
    e->left=c;
    e->right=g;
    c->left=h;
    h->left=f;
    h->right=b;
    g->left=i;
    g->right=d;
    d->right=a;
    targetSum(e,22);
}