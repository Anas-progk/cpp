#include <iostream>
#include <vector>
#include <queue>
#include <string>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x = 0) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    bool isBalanced(TreeNode* root)
    {
        if(root==nullptr) return true;
        int x=traversal(root->left);
        int y=traversal(root->right);
        if(abs(x-y)>1) return false;
        else return isBalanced(root->left) && isBalanced(root->right);
    }
    int traversal(TreeNode* root)
    {
    if(root==nullptr) return 0;
    int x=traversal(root->left);
    int y=traversal(root->right);
    return max(x,y)+1; 
    }
};

TreeNode* buildBinaryTree(const vector<string>& values)
{
    if (values.empty() || values[0] == "null")
        return nullptr;

    TreeNode* root = new TreeNode(stoi(values[0]));
    queue<TreeNode*> q;
    q.push(root);
    int index = 1;

    while (!q.empty() && index < values.size())
    {
        TreeNode* node = q.front();
        q.pop();

        if (index < values.size() && values[index] != "null")
        {
            node->left = new TreeNode(stoi(values[index]));
            q.push(node->left);
        }
        index++;

        if (index < values.size() && values[index] != "null")
        {
            node->right = new TreeNode(stoi(values[index]));
            q.push(node->right);
        }
        index++;
    }

    return root;
}

void freeTree(TreeNode* node)
{
    if (node == nullptr)
        return;
    freeTree(node->left);
    freeTree(node->right);
    delete node;
}

void printResult(bool value)
{
    cout << (value ? "true" : "false");
}

int main()
{
    vector<vector<string>> tests = {
        {"3", "9", "20", "null", "null", "15", "7"},
        {"1", "2", "2", "3", "3", "null", "null", "4", "4"},
        {""}
    };

    Solution solution;

    for (int i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildBinaryTree(tests[i]);
        bool result = solution.isBalanced(root);
        cout << "Test " << i + 1 << ": ";
        printResult(result);
        cout << "\n";
        freeTree(root);
    }

    return 0;
}
