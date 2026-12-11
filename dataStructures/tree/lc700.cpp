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
    TreeNode* searchBST(TreeNode* root, int val)
    {
        if(root==nullptr || root->val==val ) return root;
        if(root->val>val) return searchBST(root->left,val);
        else  return searchBST(root->right,val);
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
    vector<pair<vector<string>, int>> tests = {
        {{"4", "2", "7", "1", "3"}, 2},
        {{"4", "2", "7", "1", "3"}, 5},
        {{"4", "2", "7", "1", "3"}, 7}
    };

    Solution solution;

    for(size_t i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i].first);
        TreeNode* answer = solution.searchBST(root, tests[i].second);

        cout << "LC700 Test " << i + 1 << ": ";
        if(answer == nullptr) cout << "null" << endl;
        else cout << answer->val << endl;

        deleteTree(root);
    }

    return 0;
}