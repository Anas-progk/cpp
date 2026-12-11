#include <iostream>
#include <string>
using namespace std;
class Student {
private:
    string name;
    int age;

public:
// non parameterized constructor
    Student()
    {
        name="ser duncan the tall";
        age=0;
    }
    // Constructor
    Student(string n, int a) 
    {
        name=n;
        age=a;
    }
    //copy constructr,when no copy constructor is created the compiler automaticaly creates a copy constructor
    Student(Student &obj)
    {
        cout<<"copy constructor called !!!"<<endl;
        name=obj.name;
        age=obj.age;
    }
    // Method
    void display() {
        cout << name << ", " << age << endl;
    }
};
int main()
{
    //stack allocation(automatic)
    Student s1("alice",20);
    Student s2("bob",21);
    Student s4;
    s1.display();
    s2.display();
    s4.display();
    Student s5(s1);
    s5.display();
    //dynamic allocation(heap allocation)
    Student* s3=new Student("charlie",22);
    s3->display();
    delete s3;
    return 0;
}