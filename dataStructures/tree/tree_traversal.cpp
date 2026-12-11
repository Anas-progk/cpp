#include<iostream>
//Deapth first serach 
using namespace std;
class TreeN{
    public:
    int data;
    TreeN* left;
    TreeN* right;
    
    TreeN(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
//post:root at end | per:root at first | in:root at middle
//-----------------root-left-right---------------
void traversal(TreeN* root){
   if(root==NULL){
        return;
    }
	cout<<root->data<<endl;
    traversal(root->left);
    traversal(root->right);
}
//-----------------left-root-right---------------
//void traversal(TreeN* root){
//    if(root==NULL){
//        return;
//    }
//    traversal(root->left);
//    cout<<root->data<<endl;
//    traversal(root->right);
//}
//-----------------right-root-left---------------
//void traversal(TreeN* root){
//    if(root==NULL){
//        return;
//    }
//    traversal(root->right);
//    cout<<root->data<<endl;
//    traversal(root->left);
//}
//*******************SUM OF TREE****************
//int traversal(TreeN* root,int sum){
//    if(root==nullptr){
//        return 0;
//    }
//    cout<<root->data<<endl;
//    sum+=traversal(root->left,sum)+traversal(root->right,sum)+root->data;
//}
int main(){
    TreeN *a=new TreeN(1);
    TreeN *b=new TreeN(2);
    TreeN *c=new TreeN(3);
    TreeN *d=new TreeN(4);
    TreeN *e=new TreeN(5);
    TreeN *g=new TreeN(6);
    TreeN *h=new TreeN(7);
    TreeN *i=new TreeN(8);
    TreeN *j=new TreeN(9);
    
    a->left=b;
    a->right=c;
    b->right=e;
    b->left=d;
    c->left=g;
    c->right=h;
    e->left=i;
    e->right=j;
    traversal(a);
}
