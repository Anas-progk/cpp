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
    vector<double> averageOfLevels(TreeNode* root)
    {
        vector<double> result;
        if(root==nullptr) return result;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty())   
        {
            int size=q.size();
            vector<int>level;
            float avg=0;
            for(int i=0;i<size;i++)
            {
            TreeNode* tNode=q.front();q.pop();
            avg+=tNode->val;
            if(tNode->left != nullptr) q.push(tNode->left);
            if(tNode->right != nullptr) q.push(tNode->right);
            }
            result.push_back(avg/size);
        }
        return result;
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

void printAnswer(vector<double> answer)
{
    cout << "[";
    for(int i = 0; i < answer.size(); i++)
    {
        cout << answer[i];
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
        {"1", "2", "3", "4", "null", "null", "4"}
    };

    Solution s;

    for(int i = 0; i < tests.size(); i++)
    {
        TreeNode* root = buildTree(tests[i]);
        vector<double> answer = s.averageOfLevels(root);

        cout << "LC637 Test " << i + 1 << ": ";
        printAnswer(answer);
        cout << endl;

        deleteTree(root);
    }

    return 0;
}
