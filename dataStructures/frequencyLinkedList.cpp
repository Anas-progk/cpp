/*
Write a CPP Program to find the Linked List Frequency, given the head of a 
singly linked list containing n nodes.The linked list contains k distinct elements.

create and return a new linked list of length k such that:
• Each node in the new list represents the frequency of one distinct element 
  present in the original linked list.
• The frequencies can be returned in any order.
• The original linked list structure does not need to be preserved.

Example:
Input: 1 -> 1 -> 2 -> 1 -> 2 -> 3
Frequencies:
1 occurs 3 times
2 occurs 2 times
3 occurs 1 time
Output can be:
3 -> 2 -> 1
Sample input:
6
1 1 2 1 2 3
Sample output:
3 2 1
*/
#include<iostream>
#include<unordered_map>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node(int i)
    {
        this->data=i;
        this->next=nullptr;
    }
};
class SLL
{
public:
Node*head=nullptr;
void add(Node* n)
{
    if(head==nullptr) head=n;
    else
    {
        Node *tp=head;
         while(tp->next !=nullptr)
         {
             tp=tp->next;
         }
         tp->next=n;
    }
}
    // 🔥 MAIN FUNCTION (frequency list)
    Node* frequencyList()
    {
        unordered_map<int, int> freq;

        Node *tp = head;

        // count frequency
        while (tp != nullptr)
        {
            freq[tp->data]++;
            tp = tp->next;
        }

        // create new list
        Node *newHead = nullptr, *tail = nullptr;

        for (auto x : freq)
        {
            Node *n = new Node(x.second);

            if (newHead == nullptr)
            {
                newHead = tail = n;
            }
            else
            {
                tail->next = n;
                tail = n;
            }
        }

        return newHead;
    }
    void display(Node *h)
    {
        while(h != nullptr) 
        {
            cout<<h->data<<" ";
            h=h->next;
        }
    }
};
int main()
{
    SLL l;

    l.add(new Node(1));
    l.add(new Node(1));
    l.add(new Node(2));
    l.add(new Node(1));
    l.add(new Node(2));
    l.add(new Node(3));

    Node *result = l.frequencyList();

    l.display(result);

    return 0;
}