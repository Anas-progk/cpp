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
void allPaths(treeN* root,vector<int> &path,vector<vector<int>>&result)
{
    if (root==nullptr) return;
    path.push_back(root->data);
    if(root->left==nullptr && root->right==nullptr)
    {
        result.push_back(path);
        path.pop_back();
        return;
    }
    allPaths(root->left,path,result);
    allPaths(root->right,path,result);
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
    c->right=f;
    vector<int>path;
    vector<vector<int>>result;
    allPaths(a,path,result);
    for(auto &p:result)
    {
        for(int x:p)
        {
            cout<<x<<"->";
        }
        cout<<endl;
    }
    return 0;
}