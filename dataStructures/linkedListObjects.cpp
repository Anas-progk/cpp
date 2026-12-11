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
    student s1("anas",8.5,10101055), s2("alice",9.0,10101056), s3("bob",7.5,10101057);
    //manual linking
    s1.p=&s2;
    s2.p=&s3;
    //manual traversal
    student *head=&s1;
    head->display();
    head=head->p;

    head->display();
    head=head->p;

    head->display();
    return 0;
}