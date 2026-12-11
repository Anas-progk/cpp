#include<iostream>
using namespace std;
class adt
{
    int i, j;
    int n;
int *a;
public:
    adt(int num)
{
        i = -1;   // front
        j = -1;   // rear
        n=num;
        a=new int[num];
}
    void queue()
{
        if(i == -1 || i > j)
{
            cout << "Queue is empty\n";
            return;
}
        cout << "Queue elements: ";
        for(int k = i; k <= j; k++)
{
            cout << a[k] << " ";
}
        cout << endl;
}
    void enque()
{
        int x;
        if(j == n-1)
{
            cout << "Queue Overflow\n";
            return;
}
        cout << "Enter element: ";
        cin >> x;
        if(i == -1)
            i = 0;
        j++;
        a[j] = x;
}
    void deque()
{
        if(i == -1 || i > j)
{
            cout << "Queue Underflow\n";
            return;
}
        cout << "Deleted element: " << a[i] << endl;
        i++;
}

};
int main()
{
    adt q(4);
    q.enque();
    q.enque();
    q.queue();
    q.deque();
    q.queue();
    return 0;
}