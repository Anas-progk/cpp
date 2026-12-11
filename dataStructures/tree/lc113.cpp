#include<bits/stdc++.h>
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

// Implement only `Solution::pathSum` below. The rest is test harness.
class Solution
{
public:
	vector<vector<int>> pathSum(TreeNode* root, int targetSum)
	{
        vector<vector<int>>res;
        vector<int>path;
        helper(root,targetSum,0,res,path);
        return res;
	}
    void helper(TreeNode* root,int t,int c,vector<vector<int>> &res,vector<int>&path)
    {
        if(root==nullptr) return;
        c+=root->val;
        path.push_back(root->val);
        if(root->left==NULL && root->right==NULL && c==t) res.push_back(path);
        helper(root->left,t,c,res,path); 
        helper(root->right,t,c,res,path); 
        path.pop_back();
    }
};

TreeNode* buildTree(const vector<string>& values)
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

void printAnswer(const vector<vector<int>>& answer)
{
	cout << "[";
	for(size_t i = 0; i < answer.size(); i++)
	{
		cout << "[";
		for(size_t j = 0; j < answer[i].size(); j++)
		{
			cout << answer[i][j];
			if(j + 1 != answer[i].size()) cout << ",";
		}
		cout << "]";
		if(i + 1 != answer.size()) cout << ",";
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
	// Each test: pair of tree values (level-order with "null") and target sum
	vector<pair<vector<string>, int>> tests = {
		{ {"5","4","8","11","null","13","4","7","2","null","null","5","1"}, 22 },
		{ {"1","2","3"}, 5 },
		{ {}, 0 }
	};

	Solution s;

	for(size_t i = 0; i < tests.size(); i++)
	{
		TreeNode* root = buildTree(tests[i].first);
		vector<vector<int>> answer = s.pathSum(root, tests[i].second);

		cout << "LC113 Test " << i + 1 << ": ";
		printAnswer(answer);
		cout << endl;

		deleteTree(root);
	}

	return 0;
}

