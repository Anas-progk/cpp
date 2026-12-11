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
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    int sumNumbers(TreeNode* root)
    {
        return helper(root,0);
    }
    int helper(TreeNode* root,int num)
    {
        if(root==nullptr) return 0;
        num=num*10+root->val;
        if(root->left==nullptr && root->right==nullptr) return num;
        int x=helper(root->left,num);
        int y=helper(root->right,num);
        return x+y;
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
        {{"1","2","3"}, 25},
        {{"4","9","0","5","1"}, 1026},
        {{}, 0}
    };

    Solution s;

    for(size_t i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i].first);
        int answer = s.sumNumbers(root);

        cout << "LC129 Test " << i + 1 << ": " << answer << endl;
        deleteTree(root);
    }

    return 0;
}
