#include <iostream>
#include <string>
#include<vector>//ds standard template
using namespace std;


class Medicine {
private:
    string name;
    double price;
    int quantity;
    
public:
    Medicine(string n = "Unknown", double p = 0.0, int q = 0) 
        : name(n), price(p), quantity(q) {}
    
    // Getters
    string getName() const { return name; }
    double getPrice() const { return price; }
    int getQuantity() const { return quantity; }
    
   
    bool operator<(const Medicine& other) const 
    {
        return price < other.price;
    }
    bool operator>(const Medicine& other) const 
    {
        return price > other.price;
    }
    
   
    bool operator==(const Medicine& other) const 
    {
        return name == other.name && price == other.price;
    }
    bool operator!=(const Medicine& other) const 
    {
        return name != other.name && price != other.price;
    }
   
    
    
    Medicine operator+(const Medicine& other) const 
    {
        if (name == other.name) 
        {
            return Medicine(name, price, quantity + other.quantity);
        }
        cout << "Warning: Adding different medicines!" << endl;
        return *this;
    }
    Medicine operator-(const Medicine& other) const 
    {
        if (name == other.name) 
        {
            return Medicine(name, price, quantity - other.quantity);
        }
        cout << "Warning: Substracting different medicines!" << endl;
        return *this;
    }
    
    
    
    Medicine& operator+=(int amount) 
    {
        quantity += amount;
        return *this;  
    }
    Medicine& operator-=(int amount) 
    {
        quantity -= amount;
        return *this;  
    }
  
    
  
    Medicine& operator++() 
    {
        ++quantity;
        return *this;
    }
    Medicine& operator--() 
    {
        --quantity;
        return *this;
    }
    
    // Postfix increment (med++)
    Medicine operator++(int)   // int parameter distinguishes postfix
    {
        Medicine temp = *this;  // Save current state
        ++quantity;
        return temp;  // Return old value
    }
    // Postfix decrement (med--)
    Medicine operator--(int)   // int parameter distinguishes postfix
    {
        Medicine temp = *this;  // Save current state
        --quantity;
        return temp;  // Return old value
    }
    friend void setName(string name,Medicine& k);
    friend void setPrice(double price,Medicine& k);
    friend void setQuantity(int quantity,Medicine& k);
    friend ostream& operator<<(ostream& s,const Medicine& m);//friend function for ostream overwriting
    friend istream& operator>>(istream& i,const Medicine& m);//friend function for istream overwriting
};
//non-member functions
     void setName(string name,Medicine& k){k.name=name;}
     void setPrice(double price,Medicine& k){k.price=price;}
     void setQuantity(int quantity,Medicine& k){k.quantity=quantity;}
ostream& operator<<(ostream& s,const Medicine& m)
{
    s << m.name<<"---->"<<m.price<<endl;
    return s;
}
istream& operator>>(istream& i, Medicine& m)
{
    string name;
    double price;
    int quantity;
    cout<<"name : "<<endl;
    i>>name;
    setName(name,m);
    cout<<"price: "<<endl;
    i>>price;
    setPrice(price,m);
    cout<<"quantity: "<<endl;
    i>>quantity;
    setQuantity(quantity,m);
    return i;
}
int main()
    {
    Medicine med;
    cin>>med;
    Medicine med1("Aspirin", 5.99, 100);
    Medicine med2("Aspirin", 5.99, 50);
    Medicine med3("Ibuprofen", 7.25, 75);
    if (med1 == med2) 
    {
        cout << "Medicines are same type" << endl;
    }
    else 
    {
        cout << "Medicines are different type" << endl;
    }
     med1 += 30;
     med1 -=30;
     med2++;
     med2--;
     ++med1;
     cout<<"pre increment: " << med1.getName() << med1.getQuantity()<<endl;
     med1++;
     cout<<"post increment: " << med1.getName() << med1.getQuantity()<<endl;
     --med1;
     cout<<"pre decrement: " << med1.getName() << med1.getQuantity()<<endl;
     med1--;
     cout<<"post decrement: " << med1.getName() << med1.getQuantity()<<endl;
     
    cout << "After restocking: " << med1.getName() << med1.getQuantity() << endl;
    cout << "After restocking: " << med2.getName() << med2.getQuantity() << endl;
    vector<Medicine> list; 
    list.push_back(med1);
    list.push_back(med2);
    list.push_back(med3);
    cout<<med1;
}