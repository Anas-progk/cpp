/*
Given the head of a singly linked list, group all the nodes with odd indices together followed by the nodes with even indices, and return the reordered list.
The first node is considered odd, and the second node is even, and so on.
Note that the relative order inside both the even and odd groups should remain as it was in the input.

Constraints:
	The number of nodes in the linked list is in the range [0, 104].
    -106 <= Node.val <= 106

Sample Input:
2 1 3 5 6 4 7 
Sample Output:
2 3 6 7 1 5 4 
*/
#include<iostream>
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
    SLL e;
    SLL o;
    l.add(new Node(20));
    l.add(new Node(23));
    l.add(new Node(3));
    l.add(new Node(13));
    l.add(new Node(230));
    Node *tp =l.sp;
    while(tp!=nullptr)
    {
        Node *next=tp->next;
        tp->next=nullptr;
        if(tp->data%2 ==0)
        {
            e.add(tp);
        }
        else
        {
            o.add(tp);
        }
        tp=next;
    }
    e.printLL();
    o.printLL();
}