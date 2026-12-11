#include<iostream>
#include<string>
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
    void display()
    {
        cout<<"name :"<<name<<endl;
        cout<<"roll :"<<rno<<endl;
        cout<<"cgpa :"<<cgpa<<endl;
    }
};
int main()
{
    int n;
    cout<<"Enter no of students"<<endl;
    cin>>n;
    student *head=nullptr;
    student *last=nullptr;

    for(int i=0;i<n;i++)
    {
        string name;
        float cgpa;
        long roll;
        cout<<"Enter name roll cgpa"<<endl;
        cin>>name>>roll>>cgpa;
        student *newNode=new student(name,cgpa,roll);
        if(head==nullptr)
        {
            head=newNode;
            last=newNode;
        }
        else
        {
            last->p=newNode;
            last=newNode;
        }
    }
    //loop traversal to print kth element3
    int k;
    cout<<"Enter kth element"<<endl;
    cin>>k;
    int count=1;
    student *current=head;
    while(current != nullptr && count<k)
    {
        current=current->p;
        count++;
    }
    if (current==nullptr)
    {
        cout<<"position out of range"<<endl;
    }
    else
    {
        current->display();
    }
    return 0;
}