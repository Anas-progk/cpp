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
    TreeNode* deleteNode(TreeNode* root, int key)
    {
        if(root==nullptr) return nullptr;
        if(key<root->val) deleteNode(root->left,key);
        else if(key>root->val) deleteNode(root->right,key);
        else
        {
            //no children 
            if(root->left==nullptr && root->right==nullptr) {delete root;return nullptr;}
            //no left child
            if(root->left ==nullptr)
            {
                TreeNode* temp=root->right;
                delete root;
                return temp;
            }
            //no right child
            if(root->right ==nullptr)
            {
                TreeNode* temp=root->left;
                delete root;
                return temp;
            }
            //two children
            TreeNode*temp=root->right;
            while(temp->left !=nullptr) temp=temp->left;
            root->val=temp->val;
            root->right=deleteNode(root->right,temp->val);
        }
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
        {{"5", "3", "6", "2", "4", "null", "7"}, 2},
        {{"5", "3", "6", "2", "4", "null", "7"}, 3},
        {{"5", "3", "6", "2", "4", "null", "7"}, 5},
        {{"5", "3", "6", "2", "4", "null", "7"}, 8},
        {{"5", "3", "6", "2", "4", "null", "7"}, 7}
    };

    Solution solution;

    for(size_t i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i].first);
        root = solution.deleteNode(root, tests[i].second);

        cout << "LC450 Test " << i + 1 << ": ";
        if(root == nullptr) cout << "null";
        else printInorder(root);
        cout << endl;

        deleteTree(root);
    }

    return 0;
}