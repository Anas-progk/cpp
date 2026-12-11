#include<iostream>
#include<vector>
using namespace std;
class treeN
{
    public:
    int data;
    treeN* left;
    treeN* right;
    treeN(int i)
    {
        data=i;
        left=nullptr;
        right=nullptr;
    }
};
void dfs(treeN* root,vector <int> path,vector<vector<int>>&result)
{
    if(root==NULL) return;
    path.push_back(root->data);
    if(root->left==NULL && root->right ==NULL)
    {
        result.push_back(path);
        return;
    }
    dfs(root->left,path,result);
    dfs(root->right,path,result);
    path.pop_back();
}
bool hasPathSum(treeN* root, int currentSum, int target)
{
    if (root == nullptr) return false;
    
    // Add current node's data to sum
    currentSum += root->data;
    
    // If it's a leaf node, check if sum equals target
    if (root->left == nullptr && root->right == nullptr)
    {
        return currentSum == target;
    }
    
    // Recurse on left and right subtrees
    return hasPathSum(root->left, currentSum, target) || 
           hasPathSum(root->right, currentSum, target);
}

void pathSumHelper(treeN* root, int currentSum, int target, vector<int>& path, vector<vector<int>>& result)
{
    if (root == nullptr) return;
    
    // Add current node to path and sum
    path.push_back(root->data);
    currentSum += root->data;
    
    // If it's a leaf node and sum equals target, add to result
    if (root->left == nullptr && root->right == nullptr)
    {
        if (currentSum == target)
        {
            result.push_back(path);
        }
    }
    else
    {
        // Recurse on left and right subtrees
        pathSumHelper(root->left, currentSum, target, path, result);
        pathSumHelper(root->right, currentSum, target, path, result);
    }
    
    // Backtrack
    path.pop_back();
}

vector<vector<int>> getAllPathsWithSum(treeN* root, int target)
{
    vector<vector<int>> result;
    vector<int> path;
    pathSumHelper(root, 0, target, path, result);
    return result;
}
int main()
{
    treeN* a =new treeN(1);
    treeN* b =new treeN(2);
    treeN* c =new treeN(3);
    treeN* d =new treeN(5);
    treeN* e =new treeN(4);
    vector <int>path;
    vector <vector<int>>result;
    a->left=b;
    a->right=c;
    b->left=e;
    b->right=d;
    dfs(a,path,result);
    for(auto &p:result)
    {
        for(int node: p)
        {
            cout<<node<<" -> ";
        }
        cout<<endl;
    }
    
    // Test hasPathSum function
    cout << "\nPath Sum Tests:" << endl;
    cout << "Target 7: " << (hasPathSum(a, 0, 7) ? "True" : "False") << endl;
    cout << "Target 8: " << (hasPathSum(a, 0, 8) ? "True" : "False") << endl;
    cout << "Target 4: " << (hasPathSum(a, 0, 4) ? "True" : "False") << endl;
    cout << "Target 10: " << (hasPathSum(a, 0, 10) ? "True" : "False") << endl;
    
    // Test getAllPathsWithSum function
    cout << "\nAll Paths with Target Sum:" << endl;
    int target = 7;
    vector<vector<int>> paths = getAllPathsWithSum(a, target);
    cout << "Paths with sum = " << target << ":" << endl;
    for (auto& p : paths)
    {
        for (int node : p)
            cout << node << " -> ";
        cout << endl;
    }
    
    return 0;
}