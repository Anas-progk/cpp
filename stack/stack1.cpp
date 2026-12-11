#include<iostream>
#include<vector>
using namespace std;
class stack
{
    public:
    vector<int> v;
    //add element to top
    void push(int val)
    {
        v.push_back(val);
    }
    //remove and return top element
    int pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return -1;
        }
        int top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    int top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return v.back();
    }
    bool isEmpty()
    {
        return v.size()==0;
    }
    int size()
    {
        return v.size();
    }
};
int main() {
    stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << "\n";      // 30
    cout << "Pop: " << s.pop() << "\n";      // 30
    cout << "Pop: " << s.pop() << "\n";      // 20
    cout << "Top: " << s.top() << "\n";      // 10
    cout << "Size: " << s.size() << "\n";    // 1

    return 0;
}