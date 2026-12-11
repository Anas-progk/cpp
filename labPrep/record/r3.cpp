#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head=NULL;

void create(int n)
{
    Node *temp,*newnode;

    for(int i=0;i<n;i++)
    {
        newnode=new Node();
        cin>>newnode->data;

        if(head==NULL)
        {
            head=newnode;
            temp=head;
        }
        else
        {
            temp->next=newnode;
            temp=newnode;
        }
    }

    temp->next=head;
}

void insertEnd(int x)
{
    Node *newnode=new Node();

    newnode->data=x;

    if(head==NULL)
    {
        head=newnode;
        newnode->next=head;
        return;
    }

    Node *temp=head;

    while(temp->next!=head)
        temp=temp->next;

    temp->next=newnode;
    newnode->next=head;
}

void deleteNode(int x)
{
    Node *temp=head;
    Node *prev=NULL;

    do
    {
        if(temp->data==x)
            break;

        prev=temp;
        temp=temp->next;

    }while(temp!=head);

    if(temp->data!=x)
        return;

    if(temp==head)
    {
        Node *last=head;

        while(last->next!=head)
            last=last->next;

        if(head->next==head)
        {
            delete head;
            head=NULL;
            return;
        }

        last->next=head->next;
        head=head->next;
        delete temp;
    }
    else
    {
        prev->next=temp->next;
        delete temp;
    }
}

void traverse()
{
    if(head==NULL)
        return;

    Node *temp=head;

    do
    {
        cout<<temp->data<<" ";
        temp=temp->next;

    }while(temp!=head);

    cout<<endl;
}

int main()
{
    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    create(n);

    cout<<"Circular List: ";
    traverse();

    cout<<"Enter value to insert: ";
    cin>>x;

    insertEnd(x);

    traverse();

    cout<<"Enter value to delete: ";
    cin>>x;

    deleteNode(x);

    traverse();

    return 0;
}