#include <iostream>
#include <queue>
#include <string>
#include <tuple>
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        if(root==nullptr) return nullptr;
        TreeNode* curr=root;
        if(curr==p || curr==q) return curr;
        TreeNode* left=lowestCommonAncestor(curr->left,p,q);
        TreeNode* right=lowestCommonAncestor(curr->right,p,q);
        if(left !=nullptr && right !=nullptr) return curr;
        return left!=nullptr?left:right;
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

TreeNode* findNode(TreeNode* root, int val)
{
    if(root == nullptr) return nullptr;
    if(root->val == val) return root;

    TreeNode* left = findNode(root->left, val);
    if(left != nullptr) return left;
    return findNode(root->right, val);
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
    vector<tuple<vector<string>, int, int>> tests = {
        {{"3","5","1","6","2","0","8","null","null","7","4"}, 5, 1},
        {{"3","5","1","6","2","0","8","null","null","7","4"}, 5, 4},
        {{"1","2"}, 1, 2}
    };

    Solution s;

    for(size_t i = 0; i < tests.size(); i++)
    {
        vector<string> values = get<0>(tests[i]);
        int pVal = get<1>(tests[i]);
        int qVal = get<2>(tests[i]);

        TreeNode* root = buildTree(values);
        TreeNode* p = findNode(root, pVal);
        TreeNode* q = findNode(root, qVal);

        TreeNode* answer = s.lowestCommonAncestor(root, p, q);
        cout << "LC236 Test " << i + 1 << ": "
             << (answer ? answer->val : -1) << endl;

        deleteTree(root);
    }

    return 0;
}
