#include<iostream>
#include<queue>
#include<stack>
using namespace std;
struct request
{
int roll;
string name;
request* next;
request(int r,string s)
{
    roll=r;
    name=s;
    next=nullptr;
}
};
class Node
{
    public:
    int roll;
    string name;
    Node* left;
    Node* right;
    Node(int r,string s)
    {
        roll=r;
        name=s;
        left=nullptr;
        right=nullptr;
    }
};
// class queue1
// {
// public:
// request* head;
// request* tail;
// int count;
// queue1()
// {
//     head=nullptr;
//     tail=nullptr;
//     count=0;
// }
// void enqueue(request *newNode) 
// {
//     newNode->next=nullptr;
//     if(head==nullptr) {
//         head=newNode;
//         tail=newNode;
//     }
//     else
//     {
//         tail->next=newNode;
//         tail=newNode;
//     }
//     count++;
// }
// request* dequeue()
// {
//     if(count==0) 
//     {
//         cout<<"queue empty"<<endl;
//         return nullptr;
//     }
//     request *temp=head;
//     head=head->next;
//     if(head==nullptr) tail=nullptr;
//     count--;
//     return temp;
// }
// request* peek()
// {
//     if(count==0) 
//     {
//         cout<<"queue empty"<<endl;
//         return nullptr;
//     }
//     return head;
// }
// void display()
// {
//     if(count == 0)
//     {
//         cout << "Queue empty" << endl;
//         return;
//     }

//     request* temp = head;

//     while(temp != nullptr)
//     {
//         cout << "Roll: " << temp->roll
//              << " Name: " << temp->name << endl;

//         temp = temp->next;
//     }
// }
// bool empty(){return count==0;}
// int size(){return count;}
// };
class BST
{
    public:
    Node* root;
    BST(){root=nullptr;}
    Node* insert(Node* root,int roll,string name)
    {
        if(root==nullptr) return new Node(roll,name);

        if(roll<root->roll) root->left=insert(root->left,roll,name); 

        else if(roll>root->roll) root->right=insert(root->right,roll,name);
        return root;
    }
    Node* search(Node* root,int roll)
    {
        if(root==nullptr || root->roll==roll) return root;

        if(roll<root->roll) return search(root->left,roll);

        else if (roll>root->roll) return search(root->right,roll);
    }
    Node* deleteNode(Node* root,int roll)
    {
        if(root==nullptr) return nullptr;
        if(roll<root->roll) deleteNode(root->left,roll);
        else if(roll>root->roll) deleteNode(root->right,roll);
        else
        {
            //no left child
            if(root->left ==nullptr)
            {
                Node* temp=root->right;
                delete root;
                return temp;
            }
            //no right child
            if(root->right ==nullptr)
            {
                Node* temp=root->left;
                delete root;
                return temp;
            }
            //two children
            Node*temp=root->right;
            while(temp->left !=nullptr) temp=temp->left;
            root->roll=temp->roll;
            root->name=temp->name;
            root->right=deleteNode(root->right,temp->roll);
        }
    }
    void Inorder(Node* root)
    {
        if(root==nullptr) return;
        Inorder(root->left);
        cout<<root->roll<<" ";
        Inorder(root->right);
    }
     void Preorder(Node* root)
    {
        if(root==nullptr) return;
        cout<<root->roll<<" ";
        Preorder(root->left);
        Preorder(root->right);
    }
     void Postorder(Node* root)
    {
        if(root==nullptr) return;
        Postorder(root->left);
        Postorder(root->right);
        cout<<root->roll<<" ";
    }
    void deleteNode(int roll)
    {
        root=deleteNode(root,roll);
    }
    void Inorder()
    {
        Inorder(root);
    }
    void Preorder()
    {
        Preorder(root);
    }
    void Postorder()
    {
        Postorder(root);
    }
    
    void insert(int roll,string name)
    {
        root=insert(root,roll,name);
    }
    Node* search(int roll)
    {
        return search(root,roll);
    }
};
class Graph
{
public:
    int V;
    vector<vector<int>> adj;

    Graph(int vertices)
    {
        V = vertices;
        adj.resize(V);
    }

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
    }

    void display()
    {
        for(int i=0;i<V;i++)
        {
            cout << i << " -> ";

            for(int x : adj[i])
                cout << x << " ";

            cout << endl;
        }
    }
};
struct treeNode
{
    public:
    string name;
    vector<treeNode*>children;
    treeNode(string n){name=n;}    
};
void display(treeNode* root, int level)
{
    if(root == nullptr)
        return;

    for(int i = 0; i < level; i++)
        cout << "  ";

    cout << root->name << endl;

    for(auto child : root->children)
        display(child, level + 1);
}
int main()
{
    // //queue
    // queue<request>q;
    // q.push({101,"recheck"});
    // q.push({102,"memo"});
    // q.push({103,"doubt"});
    // cout<<"the front request: "<<q.front().roll<<" "<<q.front().name<<endl;
    // cout<<"size: "<<q.size()<<endl;
    // while(!q.empty())
    // {
    //     request r=q.front();
    //     cout<<"roll: "<<r.roll<<" name: "<<r.name<<endl;
    //     q.pop();
    // }
    // //stack
    // stack<string>actions;
    // actions.push("rechecked the student paper");
    // actions.push("assigned the memo");
    // actions.push("cleared the doubt");
    // cout<<"latest request: "<<actions.top()<<endl;
    // actions.pop();
    // cout<<"after first undo: "<<actions.top()<<endl;
    //tree
    // BST t;
    // t.insert(55,"anas");
    // t.insert(40,"kushal");
    // t.insert(60,"eshwar");
    // t.insert(70,"gaurav");
    // t.insert(80,"nikhil");

    // t.search(57);

    // t.Inorder();
    // cout<<endl;
    // t.Preorder();
    // cout<<endl;
    // t.Postorder();
    // cout<<endl;

    // t.deleteNode(55);
    // return 0;
    //normal tree
    // treeNode* uni=new treeNode("university");
    // treeNode* eng=new treeNode("engineering");
    // treeNode* man=new treeNode("management");
    // uni->children.push_back(eng);
    // uni->children.push_back(man);
    // eng->children.push_back(new treeNode("cse"));
    // eng->children.push_back(new treeNode("csm"));
    // eng->children.push_back(new treeNode("ece"));
    // display(uni,0);
    Graph g(4);

    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(2,3);

    g.display();
}