#include<iostream>
#include<string>
using namespace std;

class Medicine  // Changed: class name should match
{
private:
    string name;
    double price;
    int quantity;
    string expiry;

public:
    // Parameterized Constructor
    Medicine(string n, double p, int q, string exp)
    {
        cout << "Medicine is being made" << endl;
        name = n;
        price = p;
        quantity = q;
        expiry = exp;
        cout << "Medicine is made" << endl;
    }
    
    // Default Constructor
    Medicine()
    {
        name = "Unknown";
        price = 0.0;
        quantity = 0;
        expiry = "N/A";
    }
    
    // Copy Constructor
    Medicine(Medicine &m)
    {
        name = m.name;
        price = m.price;
        quantity = m.quantity;  // Fixed: was expiryDate
        expiry = m.expiry;      // Fixed: was expiryDate
        cout << "Copy Constructor called" << endl;
    }
    //move constructor
    Medicine(Medicine &&m)
    {
    cout<<"Hi I am move constructor"<<endl;
    }
    // Destructor
    ~Medicine()
    {
        cout << "Medicine ruined!!!!" << endl;
    }
    
    // Getter methods
    string getName()
    {
        return name;
    }
    
    double getPrice()
    {
        return price;
    }
    
    int getQuantity()
    {
        return quantity;
    }
    
    string getExpiry()
    {
        return expiry;
    }
    
    // Setter methods
    void setPrice(double p)
    {
        if(p >= 0) price = p;
    }
    
    void setQuantity(int q)
    {
        if(q >= 0) quantity = q;
    }
    
    // Sell method
    void sell(int amount)
    {
        if(amount <= quantity)
        {
            quantity -= amount;
            cout << "Sold " << amount << " units of " << name << endl;
            cout << "Remaining quantity: " << quantity << endl;
        }
        else
        {
            cout << "Insufficient stock! Only " << quantity << " available." << endl;
        }
    }  // Fixed: missing closing brace
    
    // Restock method
    void restock(int amount) 
    {
        quantity += amount;
        cout << "Restocked " << amount << " units of " << name << endl;
    }
    
    // Calculate total
    double calculateTotal(int amount) 
    {
        return price * amount;
    }
    
    // Display method
    void display() 
    {
        cout << "\n--- Medicine Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Price: $" << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Expiry: " << expiry << endl;
    }
    
    // Const display method
    void displayConst() const 
    {
        cout << name << " - $" << price << endl;
    }
};

int main()
{
    Medicine m;
    Medicine m1("Aspirin", 2.30, 90, "30/aug/2030");
    
    m.display();
    m1.display();
    
    return 0;  
}
