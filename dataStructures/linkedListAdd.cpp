#include <iostream>
using namespace std;
class student
{
    public :
    string name;
    float cgpa;
    long rno;
    student *p;
    student(string n,float c,long r)
    {
        this->name=n;
        this->cgpa=c;
        this->rno=r;
        p=nullptr;
    }
};
class sll
{
 student *sp=nullptr;
 public:
    void addAtEnd(student *newNode)
    {
        if(sp==nullptr)
        {
            sp=newNode;
            return;
        }
        student *tp=sp;
        while(tp->p != nullptr)
        {
            tp=tp->p;
        }
        tp->p=newNode;
    }
    void addAtFront(student *newNode)
    {
        newNode->p=sp;
        sp=newNode;
    }
    void addAfter(string n,student *newNode)
    {
        student *tp=sp;
        while(tp != nullptr && tp->name != n)
        {
            tp=tp->p;
        }
        if (tp!= nullptr)
        {
            newNode->p=tp->p;
            tp->p=newNode;
        }
    }
    void addBefore(string n,student *newNode)
    {
        if(sp==nullptr) return;
        if(sp->name==n)
        {
            addAtFront(newNode);
            return;
        }
        student *tp=sp;
        while(tp->p !=nullptr && tp->p->name != n)
        {
            tp=tp->p;
        }
        if(tp->p !=nullptr)
        {
            newNode->p=tp->p;
            tp->p=newNode;
        }
    }
    void deleteAtEnd
    void printll()
     {
     student *tp=sp;
     while(tp != nullptr)
     {
     cout<<tp->name<<" "<<tp->cgpa<<" "<<tp->rno<<" ";
     tp=tp->p;
     }
     
     }
};
int main()
{
    student *s1=new student("anas",8.5,10101055);
    student *s2=new student("luna",8.6,10101056);
    student *s3=new student("simba",8.7,10101057);
    student *s4=new student("dark",8.8,10101057);
    student *s5=new student("speedwave",8.9,10101057);
    sll l1;
    l1.addAtEnd(s1);
    l1.addAtFront(s4);
    l1.addAfter("anas",s5);
    l1.addBefore("anas",s3);
    l1.addAtFront(s2);
    l1.printll();
    return 0;
}