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
    TreeNode* insertIntoBST(TreeNode* root, int val)
    {
        if(root==nullptr) return new TreeNode(val);
        if(val<root->val) root->left=insertIntoBST(root->left,val);
        if(val>root->val) root->right=insertIntoBST(root->right,val);
        return root;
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

void printInorder(TreeNode* root)
{
    if(root == nullptr) return;
    printInorder(root->left);
    cout << root->val << ' ';
    printInorder(root->right);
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
    vector<pair<vector<string>, int>> tests = {
        {{"4", "2", "7", "1", "3"}, 5},
        {{"40", "20", "60", "10", "30", "50", "70"}, 25},
        {{"4", "2", "7", "1", "3"}, 6}
    };

    Solution solution;

    for(size_t i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i].first);
        root = solution.insertIntoBST(root, tests[i].second);

        cout << "LC701 Test " << i + 1 << ": ";
        printInorder(root);
        cout << endl;

        deleteTree(root);
    }

    return 0;
}