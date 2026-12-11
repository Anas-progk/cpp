#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution
{
public:
    bool isValidBST(TreeNode* root)
    {
        TreeNode* prev=nullptr;
        return inorder(root,prev);
    }
    bool inorder(TreeNode* root,TreeNode* &prev)
    {
        if(root==nullptr) return true;
        bool lvalid=inorder(root->left,prev);
        if(lvalid==false) return false;
        if(prev !=nullptr && root->val<=prev->val) return false;
        prev=root;
        bool rvalid=inorder(root->right,prev);
        if(rvalid==false) return false;
        return true;
    }
};

TreeNode* buildTree(const vector<string>& values)
{
    if(values.empty() || values[0] == "null") return nullptr;

    TreeNode* root = new TreeNode(stoi(values[0]));
    queue<TreeNode*> q;
    q.push(root);

    int i = 1;
    while(!q.empty() && i < (int)values.size())
    {
        TreeNode* current = q.front();
        q.pop();

        if(i < (int)values.size() && values[i] != "null")
        {
            current->left = new TreeNode(stoi(values[i]));
            q.push(current->left);
        }
        i++;

        if(i < (int)values.size() && values[i] != "null")
        {
            current->right = new TreeNode(stoi(values[i]));
            q.push(current->right);
        }
        i++;
    }

    return root;
}

void deleteTree(TreeNode* root)
{
    if(root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main()
{
    vector<vector<string>> tests = {
        {"2", "1", "3"},
        {"5", "1", "4", "null", "null", "3", "6"},
        {},
        {"2", "2", "2"}
    };

    Solution solution;

    for(size_t i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i]);

        cout << "LC98 Test " << i + 1 << ": "
             << (solution.isValidBST(root) ? "true" : "false") << endl;

        deleteTree(root);
    }

    return 0;
}