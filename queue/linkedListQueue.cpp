#include<iostream>
using namespace std;
class node
{
    public:
int data;
node* next;
node(int val)
{
    data=val;
    next=NULL;
}
};
class queue{
    node* front;
    node* rear;
    public:
    queue(){
        front=rear=NULL;
    }
    void push_back(int val){
        node* temp =new node(val);
        if(front==NULL){
            front=rear=temp;
            return;
        }
        rear->next=temp;
        rear=temp;
    }
    void push_front(int val){
        node* temp=new node(val);
        if(front==NULL){
            front=rear=temp;
            return;
        }
        temp->next=front;
        front=temp;
    }
    void pop_front(){
        if(front==NULL){
            cout<<"queue underflow"<<endl;
            return;
        }
        node* temp=front;
        front=front->next;
        delete temp;
        if(front==NULL) rear=NULL;
    }
    void pop_back(){
        if(front==NULL){
            cout <<"queue underflow"<<endl;
            return;
        }
        if(front==rear){
            delete front;
            front=rear=NULL;
            return;
        }
        node* temp=front;
        while(temp->next !=rear) {temp=temp->next;}
        delete rear;
        rear=temp;
        rear->next=NULL;
    }
    void display(){
        node* temp=front;
        while(temp !=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    queue q;
    q.push_back(10);
    q.push_back(20);
    q.push_front(5);
    q.display();
    q.pop_front();
    q.pop_front();
    q.display();
    return 0;
}
