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

// Implement only `Solution::pathSum` below. The rest is test harness.
class Solution
{
public:
	int pathSum(TreeNode* root, int targetSum)
	{
        if(root==nullptr) return 0;
        int c=0;
        return helper(root,targetSum,c)+pathSum(root->left,targetSum)+pathSum(root->right,targetSum);
	}
    int helper(TreeNode* root,int t,int &c)
    {
        if(root==nullptr) return 0;
        if(root->val==t) c++;
        helper(root->left,t-root->val,c);
        helper(root->right,t-root->val,c);
        return c;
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

void printAnswer(int ans)
{
	cout << ans;
}

int main()
{
	vector<pair<vector<string>, int>> tests = {
		{ {"10","5","-3","3","2","null","11","3","-2","null","1"}, 8 }, // expected 3
		{ {"1","null","2","null","3"}, 3 }, // linear tree
		{ {}, 0 }
	};

	Solution s;

	for(size_t i = 0; i < tests.size(); i++)
	{
		TreeNode* root = buildTree(tests[i].first);
		int answer = s.pathSum(root, tests[i].second);

		cout << "LC437 Test " << i + 1 << ": ";
		printAnswer(answer);
		cout << endl;

		deleteTree(root);
	}

	return 0;
}

