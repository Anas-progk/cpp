#include<iostream>
using namespace std;
class Myqueue
{
    public:
    int frontIdx=0,rearIdx=-1,count=0;
    int arr[5];
    int n=sizeof(arr)/sizeof(arr[0]);
    void enqueue(int val)
    {
        if(count==n)
        {
            cout<<"queue overflow";
            return;
        }
        rearIdx=(rearIdx+1)%n;
        arr[rearIdx]=val;
        count++;
    }
    int dequeue()
    {
        if(count==0)
        {
            cout<<"queue underflow";
            return -1;
        }
        int first=arr[frontIdx];
        frontIdx=(frontIdx+1)%n;
        count--;
        return first;
    }
    int front()
    {
          if(count==0)
        {
            cout<<"queue underflow";
            return -1;
        }
        return arr[frontIdx];
    }
    int size() {return count;}
    bool isEmpty(){return count==0;}
    void print()
    {
        for (int c:arr) cout<<c<<" "<<endl;
    }
};

int main()
{
    Myqueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.print();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.print();
    return 0;
}