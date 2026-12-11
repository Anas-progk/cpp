/*

In IPL auction, a team has a budget of ₹80 crore. Players are being auctioned one by one, each with a bid price. The team wants to buy players greedily — always pick the cheapest available player until budget runs out, but must maintain a squad of exactly 11.

Twist: If a better (cheaper) player appears after buying an expensive one, swap if it saves money.

Input:

Budget = 80 crore
Players available (name, price in crore):
[Ravi(12), Priya(8), Arjun(15), Meena(6), Kiran(10),
 Player6(5), Player7(18), Player8(7), Player9(11), Player10(9), Player11(14)]
Expected: Select 11 cheapest players within budget

Which Heap? Min Heap on price (to always pick cheapest)



*/
#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct players
{
    string name;
    int price;
};
class minheap
{
    public:
    vector<players>v;
    minheap(){}
    int getParent(int i){ return (i-1)/2;}
    int getLc(int i){ return 2*i+1;}
    int getRc(int i){ return 2*i+2;}
    void insert(players node)
    {
        v.push_back(node);
        int curr=v.size()-1;
        while(curr>0)
        {
          int par=getParent(curr);
          if(v[curr].price<v[par].price)
          {
            swap(v[curr],v[par]);
            curr=par;
          }
          else break;
        }
    }
    players deleteRoot()
    {
       players selected =v.front();
       swap(v.front(),v.back());
       v.pop_back();
       int i=0;
       while(i<v.size())
       {
        int parent=(i-1)/2;
        int lchild=2*i+1;
        int rchild=2*i+2;
        int smallest =i;
        if(lchild<v.size() && v[lchild].price<v[smallest].price)
        {
            smallest=lchild;
        }
        if(rchild<v.size() && v[rchild].price<v[smallest].price)
        {
            smallest=rchild;
        }
        if(smallest !=i)
        {
            swap(v[i],v[smallest]);
            i=smallest;
        }
        else break;
       }
       return selected;
    }
    void display()
    {
        vector<players>temp=v;
        for(int i=0;i<v.size();i++)
        {
            for(int j=i+1;j<v.size();j++)
            {
                if(temp[i].price<temp[j].price) swap(temp[i],temp[j]);
            }
        }
        for(auto x:temp)
        {
            cout<<"("<<x.name<<" "<<x.price<<")";
        }
        cout<<endl;
    }
    players getMax()
    {
        return v[0];
    }
    bool isEmpty(){return v.size()==0;}
    void printAll()
    {
        cout << "Players: ";
        for(auto x:v)
        {
            cout << "(" << x.name << " " << x.price << ") ";
        }
        cout << endl;
    }
};
class maxheap
{
    public:
    vector<players>v;
    maxheap(){}
    int getParent(int i){ return (i-1)/2;}
    int getLc(int i){ return 2*i+1;}
    int getRc(int i){ return 2*i+2;}
    void insert(players node)
    {
        v.push_back(node);
        int curr=v.size()-1;
        while(curr>0)
        {
          int par=getParent(curr);
          if(v[curr].price>v[par].price)
          {
            swap(v[curr],v[par]);
            curr=par;
          }
          else break;
        }
    }
    void deleteRoot()
    {
       swap(v.front(),v.back());
       v.pop_back();
       int i=0;
       while(i<v.size())
       {
        int parent=(i-1)/2;
        int lchild=2*i+1;
        int rchild=2*i+2;
        int largest =i;
        if(lchild<v.size() && v[lchild].price>v[largest].price)
        {
            largest=lchild;
        }
        if(rchild<v.size() && v[rchild].price>v[largest].price)
        {
            largest=rchild;
        }
        if(largest !=i)
        {
            swap(v[i],v[largest]);
            i=largest;
        }
        else break;
       }
    }
    players getMax()
    {
        return v[0];
    }
    bool isEmpty(){return v.size()==0;}
    void printAll()
    {
        cout << "Players: ";
        for(auto x:v)
        {
            cout << "(" << x.name << " " << x.price << ") ";
        }
        cout << endl;
    }
};
int main()
{
    int budget=80;
    minheap auction;
    maxheap squad;
    vector<players>playerslist={{"virat kohli",18},{"MSD",7},{"klaasen",47},{"abhishek",8},{"kl rahul",17},{"vaibhav",32},
{"alice",1},{"Bob",2},{"charlie",3},{"david",4},{"daniel vettori",5},{"tim payne",6},{"smith",9},{"gill",19},{"rickleton",3}};
//first insert all the players into min heap
for(auto x:playerslist) auction.insert(x);
//now select the cheapest players from the minheap
vector<players>p;
for(int i=0;i<11;i++)
{
    players cheap =auction.deleteRoot();
    p.push_back(cheap);
    budget-=cheap.price;
}
for(auto x:p) cout<<x.name<<" "<<x.price<<" ";
cout<<endl;
//now insert all the sqaud to maxheap to keep track of the most costliest player
for(auto x:p) squad.insert(x);
//now check whether the cheapest player available in auction is expensive than the most expensive 
//player present in squad,if not then swap them
players temp;
while(true)
{
if(auction.isEmpty())
    break;
if(auction.getMax().price>squad.getMax().price)
{
    temp=auction.deleteRoot();
    squad.deleteRoot();
    squad.insert(temp);
    auction.insert(squad.getMax());
} else break;
}
cout<<"After swapping: "<<endl;
cout<<"Final Squad (11 players):"<<endl;
squad.printAll();
cout<<endl;
cout<<"Remaining Auction Players:"<<endl;
auction.printAll();
return 0;
}
