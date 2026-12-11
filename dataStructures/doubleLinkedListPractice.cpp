#include<iostream>
using namespace std;
class Node
{
public:
int data;
Node *prev,*next;
Node(int i)
{
    data=i;
    prev=nullptr;
    next=nullptr;
}
};
class DLL
{
    public:
    Node *head=nullptr;
    void add(Node *n)
    {
        if(head==nullptr)
        {
            head=n;
            return;
        }
        Node *tp=head;
        while(tp->next !=nullptr)
        {
            tp=tp->next;
        }
        tp->next=n;
        n->prev=tp;
        n->next=nullptr;
    }
    void deleteAtEnd()
    {
        if(head==nullptr)
        {
            cout<<"DLL is empty"<<endl;
            return;
        }
        if(head->next==nullptr)
        {
            delete head;
            head=nullptr;
            return;
        }
        Node *tp =head;
        while(tp->next != nullptr)
        {
            tp=tp->next;
        }
        tp->prev->next=nullptr;
        delete tp;
    }
    void addAtBegin(Node *n)
    {
        if(head==nullptr)
        {
            head=n;
            return;
        }
        n->next=head;
        head->prev=n;
        head=n;
    }
    void deleteAtBegin()
    {
        if(head==nullptr)
        {
            cout<<"DLL is empty";
            return;
        }
        if(head->next==nullptr)
        {
            delete head;
            head=nullptr;
            return;
        }
        Node *tp=head;
        head=head->next;
        head->prev=nullptr;
        delete tp;
    }
    void addAfter(Node *pos,Node *n)
    {
        if (pos==nullptr) return;
        n->next=pos->next;
        n->prev=pos;
        if(pos->next !=nullptr)
        {
            pos->next->prev=n;
        }
        pos->next=n;
    }
    void addBefore(Node *pos,Node *n)
    {
        if(pos==nullptr) return;
        n->prev=pos->prev;
        n->next=pos;
        if(n->prev != nullptr)
        {
            pos->prev->next=n;
        }
        else head=n;
        pos->prev=n;
    }
    void deleteAfter(Node *pos)
    {
        if(pos==nullptr || pos->next==nullptr) return;
        Node *del=pos->next;
        pos->next=del->next;
        if(del->next !=nullptr) del->next->prev=pos;
        delete del;
    }
    void deleteBefore(Node *pos)
    {
        if(pos==nullptr || pos->prev==nullptr) return;
        Node *del=pos->prev;
        pos->prev=del->prev;
        if(del->prev !=nullptr) del->prev->next=pos;
        else head=pos;
        delete del;
    }
    void display()
    {
        Node *tp=head;
        while(tp != nullptr)
        {
            cout<<tp->data<<" "<<endl;
            tp=tp->next;
        }
    }
};
int main()
{
    DLL l;
    Node n1(1),n2(2),n3(3),n4(4),n5(5),n6(6),n7(7),n8(8);
    l.add(&n1);
    l.add(&n2);
    l.add(&n3);
    l.display();
    cout<<endl;
    l.deleteAtEnd();
    l.display();
    cout<<endl;
    l.addAtBegin(&n3);
    l.display();
    cout<<endl;
    l.deleteAtBegin();
    l.display();
    cout<<endl;
    l.addAfter(&n1,&n4);
    l.display();
    cout<<endl;
    l.deleteAfter(&n1);
    l.display();
    cout<<endl;
    l.addBefore(&n2,&n5);
    l.display();
    cout<<endl;
    l.deleteBefore(&n2);
    l.display();
    cout<<endl;
    return 0;
}