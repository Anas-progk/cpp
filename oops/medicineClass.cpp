#include <iostream>
#include <string>
using namespace std;

class Medicine {
private:
    string name;
    string manufacturer;
    string category;
    double price;
    int quantity;
    string expiry;

public:
    // Parameterized Constructor
    Medicine(string n, string m, string c, double p, int q, string exp) {
        name = n;
        manufacturer = m;
        category = c;
        price = p;
        quantity = q;
        expiry = exp;
    }
    //bool expired
    bool isExpired(string currentDate)const
    {
        return currentDate > expiry;
    }

    // Getters
    string getName() { return name; }
    string getManufacturer() { return manufacturer; }
    string getCategory() { return category; }
    double getPrice() { return price; }
    int getQuantity() { return quantity; }
    string getExpiry() { return expiry; }

    // Setters
    void setName(string n) { name = n; }
    void setManufacturer(string m) { manufacturer = m; }
    void setCategory(string c) { category = c; }
    void setPrice(double p) { price = p; }
    void setQuantity(int q) { quantity = q; }
    void setExpiry(string e) { expiry = e; }

    // Display method
    void display() {
        cout << "--- Medicine Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Manufacturer: " << manufacturer << endl;
        cout << "Category: " << category << endl;
        cout << "Price: $" << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Expiry: " << expiry << endl;
    }
};

int main() {
    Medicine m1("Aspirin", "Bayer", "Pain Relief", 5.99, 100, "2026-12-31");
    m1.display();
    string currentDate="2026-12-30";
    cout<<(m1.isExpired(currentDate)?"valid":"expired")<<endl;
    return 0;
}
