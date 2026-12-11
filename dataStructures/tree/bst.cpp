#include <iostream>
using namespace std;

class tree {
public:
    int data;
    tree* left;
    tree* right;

    tree(int val) {
        data = val;
        left = right = NULL;
    }
};

class BST {
public:
    tree* root;

    BST() {
        root = NULL;
    }

    void insert(int val) {
        tree* newnode = new tree(val);

        if (root == NULL) {
            root = newnode;
            return;
        }

        tree* temp = root;

        while (true) {
            if (val < temp->data) {
                if (temp->left == NULL) {
                    temp->left = newnode;
                    break;
                }
                temp = temp->left;
            } else {
                if (temp->right == NULL) {
                    temp->right = newnode;
                    break;
                }
                temp = temp->right;
            }
        }
    }

    // 🌳 Inorder Traversal (Prints sorted order)
    void inorder(tree* node) {
        if (node == NULL) return;

        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    // Helper function
    void print() {
        inorder(root);
        cout << endl;
    }
};

int main() {
    BST b;

    // Insert values
    //in-order,post-order,pre-order,insert,search,delete
    b.insert(12);
    b.insert(6);
    b.insert(1);
    b.insert(89);
    b.insert(4);
    b.insert(36);
    b.insert(8);
    b.insert(0);

    cout << "BST Inorder Traversal: ";
    b.print();

    return 0;
}