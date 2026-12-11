#include<iostream>
using namespace std;

class Medicine 
{
public:
    string name;
    float price;

    Medicine(string n="", float p=0) {
        name = n;
        price = p;
    }
    bool operator>(const Medicine &m)
    {
        return this->price>m.price;
    }
    bool operator<(const Medicine &m)
    {
        return this->price<m.price;
    }
    Medicine operator+(Medicine &m)
    {
        Medicine temp;
        temp.price=this->price+m.price;
        return temp;
    }
    void operator+=(float val)
    {
        val+=price;
        cout<<val;
    }
    void operator-=(float val)
    {
        price-=val;
    }
    Medicine operator++(int)
    {
        Medicine temp;
        temp.price=this->price++;
        return temp;
    }
    Medicine operator++()
    {
        ++price;
        return *this;
    }
    bool operator==(Medicine &m)
    {
        return this->name==m.name;
    }
    friend istream& operator>>(istream &in,Medicine &m)
    {
        cout<<"enter name and price";
        in>>m.name>>m.price;
        return in;
    }
    friend ostream& operator<<(ostream &out,Medicine &m)
    {
        out<<m.name<<" "<<m.price;
        return out;
    }
};
int main()
{
    Medicine m1("dolo",50),m2("aspirin",60),m4("dolo",0);
    if(m1>m2) cout<<"m1 is costly "<<m1.price;
    else if(m1<m2) cout<<"m2 is costly "<<m2.price;
    Medicine m3=m2+m1;
    ++m3;
    cout<<endl<<m3.price<<endl;
    if(m1==m4) cout<<"names are same "<<m1.name<<" "<<m4.name<<endl;
    Medicine m5;
    cin>>m5;
    cout<<m5;
    return 0;
}