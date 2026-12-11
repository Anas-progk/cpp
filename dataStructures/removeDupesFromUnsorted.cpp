#include<iostream>
#include<set>
#include<unordered_map>
#include<map>
#include<string>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node *p;
    Node(int i)
    {
        this->data=i;
        this->next=nullptr;
        this->p=nullptr;
    }
};
class SLL
{
public:
Node* sp=nullptr;
Node*head=nullptr;
void add(Node* n)
{
    if(sp==nullptr) sp=n;
    else
    {
        Node *tp=sp;
         while(tp->next !=nullptr)
         {
             tp=tp->next;
         }
         tp->next=n;
    }
}
void printLL()
    {
        Node *tp=sp;
        while(tp!=nullptr)
        {
            cout<<tp->data<<" ";
            tp=tp->next;
        }
        cout<<endl;
    }
};
int main()
{
    SLL l;
    l.add(new Node(20));
    l.add(new Node(20));
    l.add(new Node(20));
    l.add(new Node(20));
    set<int> s;
    Node*tp=l.sp;
    Node*prev=nullptr;
    while(tp!= nullptr)
    {
        //check if data exists in set
        if(s.find(tp->data) != s.end())
        {
            //delete node
            cout<<tp->data<<endl;
            prev->next=tp->next;
            tp->next=nullptr;
        }
        else
        {
            //add data into set
            s.insert(tp->data);
            cout<<tp->data<<endl;
        }
        prev=tp;
        tp=tp->next;
    }
    l.printLL();
}