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
        while(curr !=0)
        {
            if(p->val>curr->val && q->val>curr->val) curr=curr->right;
            else if(p->val<curr->val && q->val<curr->val) curr=curr->left;
            else return curr;
        }
        return curr;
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
    if(val < root->val) return findNode(root->left, val);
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
        {{"6","2","8","0","4","7","9","null","null","3","5"}, 2, 8},
        {{"6","2","8","0","4","7","9","null","null","3","5"}, 2, 4},
        {{"2","1","3"}, 1, 3}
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
        cout << "LC235 Test " << i + 1 << ": "
             << (answer ? answer->val : -1) << endl;

        deleteTree(root);
    }

    return 0;
}
