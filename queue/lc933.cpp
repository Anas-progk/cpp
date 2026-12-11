#include<iostream>
using namespace std;
class Myqueue
{
    public:
    int frontIdx=0,rearIdx=-1,count=0;
    int arr[4];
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
    int isEmpty(){return count==0;}
    void print()
    {
        for (int c:arr) cout<<c<<" "<<endl;
    }
};
int main()
{
    Myqueue q;
    int arr[]={1,100,3001,3002};
    for(int t:arr)
    {
        q.enqueue(t);
        while(q.front() < t-3000 ) q.dequeue();
    }
    q.print();
}