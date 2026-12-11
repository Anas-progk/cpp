#include<iostream>
using namespace std;

class Medicine {
public:
    string name;
    float price;

    Medicine(string n="", float p=0) {
        name = n;
        price = p;
    }

    // > operator overloading
    bool operator>(Medicine m) {
        return this->price > m.price;
    }
    bool operator==(Medicine m) {
        return this->name == m.name;
    }

    // +
    Medicine operator+(Medicine m) {
        Medicine temp;
        temp.name = this->name + "&" + m.name;
        temp.price = this->price + m.price;
        return temp;
    }
    friend istream& operator>>(istream &in, Medicine &m) {
        cout << "Enter name and price: ";
        in >> m.name >> m.price;
        return in;
    }

    friend ostream& operator<<(ostream &out, Medicine m) {
        out << m.name << " " << m.price;
        return out;
    }
    void operator+=(float val) {
        price += val;
    }

    // -=
    void operator-=(float val) {
        price -= val;
    }
};
class Book {
public:
    string name;
    float price;

    Book(string n="", float p=0) {
        name = n;
        price = p;
    }

    bool operator<(Book b) {
        return this->price < b.price;
    }
};
int main()
{
Medicine m1("Dolo", 50), m2("Crocin", 30);
if(m1 > m2) cout << "m1 is costly";
Medicine m3 = m1 + m2;
Medicine m;
cin >> m;
cout << m;
m1 += 10;
m1 -= 5;
cout<<m1;
return 0;
}
