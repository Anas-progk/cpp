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
    vector<TreeNode*> children;
    TreeNode(char value) 
{
        data = value;
}
    void addChild(TreeNode* child) 
{
        children.push_back(child);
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
    

a->addChild(b);
a->addChild(c);
    return 0;
}