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
    int minDepth(TreeNode* root)
    {
        if(root==nullptr) return 0;
        if(root->left == nullptr) return 1+minDepth(root->right); 
        else if(root->right == nullptr) return 1+minDepth(root->left);
        else return 1+min(minDepth(root->left),minDepth(root->right));
        return 0;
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

void printAnswer(int answer)
{
    cout << answer;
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
        {"2", "null", "3", "null", "4", "null", "5", "null", "6"},
        {}
    };

    Solution s;

    for(int i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i]);
        int answer = s.minDepth(root);

        cout << "LC111 Test " << i + 1 << ": ";
        printAnswer(answer);
        cout << endl;

        deleteTree(root);
    }

    return 0;
}
