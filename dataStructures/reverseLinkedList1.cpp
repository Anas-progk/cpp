/*
Given the head of a singly linked list, reverse the list, and return the reversed list.

Constraints:
•	The number of nodes in the list is the range [0, 5000].
•	-5000 <= Node.val <= 5000

Sample Input:
1 2 3   
Sample Output:
3 2 1
*/
#include <iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node(int i)
    {
        data=i;
        next=nullptr;
    }
};
class SLL
{
    public:
    Node *head=nullptr;
    void add(Node& n)
    {
     if (head==nullptr)
     {
         head=&n;
     }
     else
     {
         Node *tp=head;
         while(tp->next !=nullptr)
         {
             tp=tp->next;
         }
         tp->next=&n;
     }
    }
};
int main()
{
    SLL l;
    Node n1(10),n2(11),n3(12);
    l.add(n1);
    l.add(n2);
    l.add(n3);
}