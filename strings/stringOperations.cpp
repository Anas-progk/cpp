#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main()
{
    string line;
    getline(cin,line);
    string name,age,city,course;
    stringstream ss(line);
    getline(ss,name,'|');
    getline(ss,age,'|');
    getline(ss,city,'|');
    getline(ss,course,'|');
    cout <<name<<endl;
    cout <<age<<endl;
    cout <<city<<endl;
    cout <<course<<endl;
    //
    cout<<"Name Length: "<<name.length()<<endl;
    //
    cout<<"First Character: "<<name.front()<<endl;
    cout<<"Last Character: "<<name.back()<<endl;
    //
    int intage=stoi(age);
    cout<<"Age (int): "<<age<<endl;
    //
    cout<<"City + Course: "<<city+"-"+course<<endl;
    //
    for(char &c:name)
    {
        if(c == ' ') c='_';
    }
    cout<<"Processed Name: "<<name<<endl;
    //
    string s="CSE";
    if(course.find(s)!= string::npos)
    {
        cout<<"CSE course detected"<<endl;
    }
    else
    {
        cout<<"CSE course not detected"<<endl;
    }
    //
    course.clear();
    if(course=="") cout<<"Course cleared successfully"<<endl;
    //
    age=to_string(intage);
    cout<<"Age as string: "<<age<<" years"<<endl;
    //
    const char* c=name.c_str();
    cout<<"C-style name: "<<c<<endl;
}