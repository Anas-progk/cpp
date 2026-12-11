#include<iostream>
using namespace std;
 #include<string>
 #include<vector>
 struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
class Solution
{
    public:
    void dfs(TreeNode* root,string path,vector<string> &res)
    {
        if(!root) return;
        if(path=="") path=to_string(root->val);
        else path +="->"+to_string(root->val);
        if(root->left==nullptr && root->right==nullptr)
    {
        res.push_back(path);
        return;
    }
    dfs(root->left,path,res);
    dfs(root->right,path,res);
    }
    vector<string> binaryTreePaths(TreeNode* root)
    {
        vector<string>res;
        dfs(root,"",res);
        return res;
    }
};

int main()
{
    TreeNode* a = new TreeNode(1);
    TreeNode* b = new TreeNode(2);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(4);
    TreeNode* e = new TreeNode(5);
    TreeNode* f = new TreeNode(6);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = f;

    Solution s;
    vector<string> result = s.binaryTreePaths(a);

    for (string &path : result)
    {
        cout << path << endl;
    }

    return 0;
}
