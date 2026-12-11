#include<iostream>
#include<vector>
#include<string>
#include<stack>
#include<queue>
using namespace std;
struct request
{
    public:
    int arrival;
    string book;
    request(int ar,string b)
    {
        arrival=ar;
        book=b;
    }
};
struct book
{
    public:
    int accession;
    string name;
    book* left;
    book* right;
    book(int acc,string b)
    {
        accession=acc;
        name=b;
        left=nullptr;
        right=nullptr;
    }
};
struct library
{
    public:
    vector<library*>v;
    string lname;
    library(string s){lname=s;}
};
struct song
{
    public:
    string sname;
    song* next;
    song(string s){sname=s;
    next=nullptr;}
};
class sll
{
    public:
    song* head;
    song* tail;
    sll()
    {
        tail=nullptr;
        head=nullptr;
    }
    void add(song* newSong)
    {
        if(head==nullptr && tail==nullptr)
        {
            head=newSong;
            tail=newSong;
        }
        // else if(head->next ==nullptr)
        // {
        //     head->next=newSong;
        //     tail=newSong;
        // }
        else 
        {
            tail->next=newSong;
            tail=newSong;
        }
    }
    void remove(string sname)
    {
        if(head==nullptr) return ;
        if(head->sname==sname)
        {
            song* temp=head;
            head=head->next;
            delete temp;
            return ;
        }
        song* temp=head;
        while(temp->next !=nullptr) 
        {
            if(temp->next->sname==sname) 
            {
                song* tp=temp->next;
                temp->next=tp->next;
                if(tp==tail) tail=temp;
                delete tp;
                return;
            }
            temp=temp->next;
        }
    }
    bool search(string sname)
    {
        if(head==nullptr) return false;
        song* temp=head;
        while(temp !=nullptr)
        {
            if(temp->sname==sname) return true;
            temp=temp->next;
        }
        return false;
    }
    void display()
    {
        if(head==nullptr) return;
        song* temp=head;
        while(temp!= nullptr)
        {
            cout<<temp->sname<<" ";
            temp=temp->next;
        }
    }
};
class BST
{
    public:
    book* root ;
    BST(){root=nullptr;}
    book* insert(book* root,int accession,string name)
    {
        if(root==nullptr) return new book(accession,name);
        if(accession<root->accession) root->left=insert(root->left,accession,name);
        else if(accession>root->accession) root->right=insert(root->right,accession,name);
        return root;
    }
    void inorder(book* root)
    {
        if(root==nullptr) return;
        inorder(root->left);
        cout<<root->name<<" "<<root->accession<<endl;
        inorder(root->right);
    }
    void levelorder(book* root)
    {
        if(root==nullptr) return;
        queue<book*>q;
        q.push(root);
        while(!q.empty())
        {
            book* curr=q.front();
            q.pop();
            cout<<curr->name<<" "<<curr->accession<<endl;
            if(curr->left!=nullptr) q.push(curr->left);
            if(curr->right!=nullptr) q.push(curr->right);
        }
    }
    book* searchbook(book* root,int accession)
    {
        if(root==nullptr || root->accession==accession) return root;
        if(accession<root->accession) return searchbook(root->left,accession);
        else if(accession>root->accession) return searchbook(root->right,accession);
        return nullptr;
    }
    book* delbook(book* root,int accession)
    {
        if(root==nullptr) return root;
        if(accession<root->accession) root->left=delbook(root->left,accession);
        else if(accession>root->accession) root->right=delbook(root->right,accession);
        else 
        {
            //leaf node
            if(root->left==nullptr && root->right==nullptr)
            {
                delete root;
                return nullptr  ;
            }
            else if(root->left==nullptr)
            {
                book* temp=root->right;
                delete root;
                return temp;
            }
            else if(root->right==nullptr)
            {
                book* temp=root->left;
                delete root;
                return temp;
            }
            //both lc and rc are present
                book* temp=root->right;
                while(temp->left !=nullptr) temp=temp->left;
                root->accession=temp->accession;
                root->name=temp->name;
                root->right=delbook(root->right,temp->accession);
        }
        return root;
    }
    void delbook(int accession){root=delbook(root,accession);}
    book* searchbook(int accession){return searchbook(root,accession);}
    void insert(int accession,string name) {root=insert(root,accession,name);}
    void inoder(){inorder(root);}
    void levelorder(){levelorder(root);}
};
void display(library* root,int level)
{
    if(root==nullptr) return;
    for(int i=0;i<level;i++) cout<<" ";
    cout<<root->lname<<endl;
    for(auto c:root->v) display(c,level+1);
}
class minheap
{
    public:
    vector<book>v;
    minheap(){}
    int getParent(int node){return (node-1)/2;}
    int getLc(int node){return 2*node+1;}
    int getRc(int node){return 2*node+2;}
    void insert(book b)
    {
        v.push_back(b);
        int curr=v.size()-1;
        while(curr>0)
        {
            int par=getParent(curr);
            if(v[curr].accession<v[par].accession)
            {
                swap(v[curr],v[par]);
                curr=par;
            }
            else break;
        }
    }
    book delheap()
    {
        book top=v.front();
        swap(v.front(),v.back());
        v.pop_back();
        int i=0;
        while(i<v.size())
        {
            int smallest=i;
            int lchild=getLc(i);
            int rchild=getRc(i);
            if(lchild<v.size() && v[lchild].accession<v[smallest].accession) smallest=lchild;
            if(rchild<v.size() && v[rchild].accession<v[smallest].accession) smallest=rchild;
            if(smallest !=i)
            {
                swap(v[smallest],v[i]);
                i=smallest;
            }
            else break;
        }
        return top;
    }
    book* topbook()
    {
        if(v.empty()) return nullptr;
        return &v[0];
    }
    void display()
    {
    if(v.empty()) return;
    for(book &c:v) cout<<c.name<<" "<<c.accession<<endl;
    }


};
int main()
{
    // queue<request>q;
    // q.push({40,"verity"});
    // q.push({20,"aot"});
    // q.push({15,"lotm"});
    // cout<<"front "<<q.front().book<<endl;
    // while(!q.empty())
    // {
    //     cout<<"book: "<<q.front().book<<" "<<q.front().arrival<<endl;
    //     q.pop();
    // }
    
    // stack<string>actions;
    // actions.push("books are arranged");
    // actions.push("new books are imported");
    // actions.push("old books are sold");
    // cout<<actions.top()<<endl;
    // cout<<"after an undo operation"<<endl;
    // actions.pop();
    // cout<<actions.top()<<endl;

    // BST t;
    // t.insert(10,"varity");
    // t.insert(23,"csm");
    // t.insert(7,"lotm");
    // t.insert(19,"aot");
    // // book* res=t.searchbook(10);
    // // if(res) cout<<res->accession<<" "<<res->name<<endl;
    // // else cout<<"cant find book"<<endl;
    // t.delbook(19);
    // //cout<<t.searchbook(19)->name<<endl;
    // t.inoder();

    //hierarchy
    // library* lib=new library("library");
    // library* fiction=new library("fiction");
    // library* nfiction=new library("non-fiction");
    // library* aot=new library("aot");
    // library* lotm=new library("lotm");
    // library* op=new library("op");
    // library* atomic=new library("atomic");
    // library* habit=new library("7habits");
    // lib->v.push_back(fiction);
    // lib->v.push_back(nfiction);
    // fiction->v.push_back(aot);
    // fiction->v.push_back(lotm);
    // fiction->v.push_back(op);
    // nfiction->v.push_back(atomic);
    // nfiction->v.push_back(habit);
    // display(lib,0);
    //heap
    // minheap h;
    // book b1(50,"aot");
    // book b2(30,"csm");
    // book b3(70,"lotm");
    // book b4(10,"op");
    // book b5(40,"verity");

    // h.insert(b1);
    // h.insert(b2);
    // h.insert(b3);
    // h.insert(b4);
    // h.insert(b5);
    // h.delheap();
    // h.display();

    //graph
    // int n=5;
    // vector<int> graph[5];

    // graph[0].push_back(1);
    // graph[1].push_back(0);

    // graph[0].push_back(2);
    // graph[2].push_back(0);

    // graph[1].push_back(3);
    // graph[3].push_back(1);

    // graph[2].push_back(4);
    // graph[4].push_back(2);

    // cout << "Book References:\n";

    // for(int i = 0; i < n; i++)
    // {
    //     cout << "Book " << i << " -> ";

    //     for(int x : graph[i])
    //         cout << x << " ";

    //     cout << endl;
    // }
    // priority_queue<int, vector<int>, greater<int>> minHeap;

    // minHeap.push(40);
    // minHeap.push(10);
    // minHeap.push(30);
    // minHeap.push(20);

    // cout << "Minimum Element: " << minHeap.top() << endl;

    // minHeap.pop();

    // cout << "After deleting minimum:\n";

    // while(!minHeap.empty())
    // {
    //     cout << minHeap.top() << " ";
    //     minHeap.pop();
    // }

    //sll
    // song* s1=new song("rumbling");
    // song* s2=new song("akuma no ko");
    // song* s3=new song("iris out");
    // song* s4=new song("kickback");
    // sll l;
    // l.add(s1);
    // l.add(s2);
    // l.add(s3);
    // l.add(s4);
    // // cout<<l.search("rumbling");
    // l.remove("kickback");
    //  l.display();
    // return 0;
}
