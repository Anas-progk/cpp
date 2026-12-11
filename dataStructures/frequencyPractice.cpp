#include<iostream>
#include<unordered_map>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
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
    void add(Node *n)
    {
        if(head==nullptr)
        {
            head=n;
            return;
        }
        Node*tp =head;
        while(tp->next !=nullptr) tp=tp->next;
        tp->next=n;
    }
    Node* frequencyList()
    {
        unordered_map<int,int> freq;
        Node *tp=head;
        while(tp != nullptr)
        {
            freq[tp->data]++;
            tp=tp->next;
        }
        Node *newHead=nullptr,*tail=nullptr;
        for(auto x:freq)
        {
            Node *n=new Node(x.second);
            if(newHead==nullptr) newHead=tail=n;
            else
            {
                tail->next=n;
                tail=n;
            }
        }
    return newHead;
    }
    void display(Node *result)
    {
        while(result!=nullptr)
        {
            cout<<result->data<<" ";
            result=result->next;
        }
        cout << endl;
    }
};
int main()
{
    SLL l;
    Node n1(1),n2(2),n3(3),n4(4);
    l.add(&n1);
    l.add(&n2);
    l.add(&n1);
    l.add(&n2);
    l.add(&n2);
    l.add(&n3);

    Node *result = l.frequencyList();

    l.display(result);

    return 0;
}