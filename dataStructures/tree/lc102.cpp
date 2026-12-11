#include <algorithm>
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
    vector<vector<int>> levelOrder(TreeNode* root)
    {
        vector<vector<int>>res;
        if(root==nullptr) return res;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty())
        {
            int size=q.size();
            vector<int>level;
            for(int i=0;i<size;i++)
            {
            TreeNode* tNode=q.front();q.pop();
            level.push_back(tNode->val);
            if(tNode->left != nullptr) q.push(tNode->left);
            if(tNode->right != nullptr) q.push(tNode->right);
            }
            res.push_back(level);
        }
        return res;
    }

    vector<vector<int>> levelOrderBottom(TreeNode* root)
    {
        vector<vector<int>> res = levelOrder(root);
        reverse(res.begin(), res.end());
        return res;
    }
};

TreeNode* buildTree(vector<string> values)
{
    if(values.empty() || values[0] == "null") return nullptr;

    TreeNode* root = new TreeNode(stoi(values[0]));
    queue<TreeNode*> q;
    q.push(root);

    int i = 1;
    while(!q.empty() && i < values.size())
    {
        TreeNode* current = q.front();
        q.pop();

        if(i < values.size() && values[i] != "null")
        {
            current->left = new TreeNode(stoi(values[i]));
            q.push(current->left);
        }
        i++;

        if(i < values.size() && values[i] != "null")
        {
            current->right = new TreeNode(stoi(values[i]));
            q.push(current->right);
        }
        i++;
    }

    return root;
}

void printAnswer(vector<vector<int>> answer)
{
    cout << "[";
    for(int i = 0; i < answer.size(); i++)
    {
        cout << "[";
        for(int j = 0; j < answer[i].size(); j++)
        {
            cout << answer[i][j];
            if(j != answer[i].size() - 1) cout << ",";
        }
        cout << "]";
        if(i != answer.size() - 1) cout << ",";
    }
    cout << "]";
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
        {"3", "9", "20", "null", "null", "15", "7"},
        {"1"},
        {}
    };

    Solution s;

    for(int i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i]);
        vector<vector<int>> answer = s.levelOrderBottom(root);

        cout << "LC107 Test " << i + 1 << ": ";
        printAnswer(answer);
        cout << endl;

        deleteTree(root);
    }

    return 0;
}
