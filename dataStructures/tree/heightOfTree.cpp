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
int height(treeN* root)
{
    if(root==nullptr) return 0;

int x=height(root->left);
int y=height(root->right);
return max(x,y)+1;
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(3);
    treeN* d =new treeN(4);
    a->left=b;
    b->left=c;
    b->right=d;
    cout<<height(a)<<endl;
    return 0;
}