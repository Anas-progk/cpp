#include<iostream>
using namespace std;
class complex
{
    public:
    int real;
    int img;
    complex(int r,int img)
    {
        this->real=r;
        this->img=img;
    }
    complex operator+(const complex &c) const 
    {
        complex temp(0,0);
        temp.real=real+c.real;
        temp.img=img+c.img;
        return temp;
    }
    bool operator==(const complex &c) const
    {
        return (real==c.real && img==c.img) ;
    }
    friend ostream& operator<<(ostream& out,complex c);
};
ostream& operator<<(ostream& out,complex c)
{
    out<<c.real<<" + "<<c.img<<"i"<<endl;
    return out;
}
int main()
{
    complex c1(2,4);
    complex c2(3,5);
    if(c1==c2) cout<<"Equal"<<endl;
    else cout<< "not Equal"<<endl;
    return 0;
}