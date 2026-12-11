/* attendance program
just evlaute the program
*/
#include <vector>
#include<iostream>
using namespace std;
class TreeNode 
{
public:
    char data;
    TreeNode(char value) 
{
        data = value;
}
};
int main()
{
    TreeNode *a =new TreeNode('A');
    TreeNode *b =new TreeNode('B');
    TreeNode *c =new TreeNode('C');
    TreeNode *d =new TreeNode('D');
    TreeNode *e =new TreeNode('E');
    TreeNode *f =new TreeNode('F');
map<TreeNode*,vector<TreeNode*>>tree;
vector<TreeNode*> children;
children.push_back(b);
children.push_back(c);
tree[a]=children;
return 0;
}