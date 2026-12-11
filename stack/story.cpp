#include<iostream>
#include<string>
#include<chrono>
#include<ctime>
using namespace std;
class story
{
    private:
    string caption;
    bool filterApplied;
    public:
    story(string c,bool a )
    {
        caption=c;
        filterApplied=false;
        std::chrono::system_clock::time_point createdAt;
        void applyFilters()
        {
            filterApplied=True;
        }
    }
    
};
class stack
{
    public:
    int top;
    int capacity;
    int *story;
    stack(int size)
    {
        capacity=size;
        story=new int[capacity];
        top=-1;
    }
    bool isFull()
    {
        return top==(capacity-1);
    }
    bool isEmpty()
    {
        return top<0;
    }
    void push(string data)
    {
        if(!isFull())
        {
            top++;
            story[top]=data;
        }
        else cout<<"stack is Full"<<endl;
    }
    void pop()
    {
        int temp=story[top];
        if(!isEmpty()) top--;
        else cout<<"stack is Empty"<<endl;
    }
    int topElement()
    {
        return story[top];
    }
};
int main()
{
    story s("int the himalayas"),s1("in the valleys"),s2("int college");
    s1.applyFilters();
    stack ss(3);
    ss.push(s)
    ss.push(s1);
    ss.push(s2);
    cout<<ss.topElement().caption<<endl;
    cout<<ss.pop().caption<<endl;
    story s4("In kmit");
    ss.push(s4);
}