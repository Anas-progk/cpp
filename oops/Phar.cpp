#include<iostream>
//#include "Medicine.h"
#include <string>
using namespace std;
class Medicine {
private:
    string name;
    double price;
    int quantity;
    string expiryDate;
    string manufacturer;
    string category;
    
public:

Medicine(string n, double p, int q, string exp,string m,string c) {
        name = n;
        price = p;
        quantity = q;
        expiryDate = exp;
        manufacturer=m;
        category=c;
        cout << "Medicine created: " << name << endl;
    }
// Medicine(Medicine& j)
// {
//     this->expiryDate = j.expiryDate;
//     this->name = j.name;
// }

// Medicine(int i):quantity(i)
// {

// }
   //default constructor
    Medicine() 
    {
        name = "Unknown";
        price = 0.0;
        quantity = 0;
        expiryDate = "N/A";
        manufacturer="N/A";
        category="N/A";
    }
    //deconstructor to free up resources after like memory after deletion of dynamic object
        // ~Medicine() 
        // {
        // cout << "Medicine destroyed: " << name << endl;
        // }
    // Copy Constructor
    Medicine(const Medicine& obj)
    {
        name = obj.name;
        price = obj.price;
        quantity = obj.quantity;
        expiryDate = obj.expiryDate;
        manufacturer=obj.manufacturer;
        category=obj.category;
    }
    
    // GETTER METHODS (Accessors) - Same as Java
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
    
    string getExpiryDate() 
    {
        return expiryDate;
    }
    string getManufacturer() 
    {
        return manufacturer;
    }
    string getCategory() 
    {
        return category;
    } 
    
    // SETTER METHODS (Mutators) - Same as Java
    void setExpiryDate(string exp)
    {
        expiryDate=exp;
    }
    void setManufacturer(string m)
    {
        manufacturer=m;
    }
    void setCategory(string c)
    {
        category=c;
    }
    void setPrice(double p) {
        if (p >= 0) {
            price = p;
        }
    }
    
    void setQuantity(int q) {
        if (q >= 0) {
            quantity = q;
        }
    }
    
    void sell(int amount) {
        if (amount <= quantity) {
            quantity -= amount;
            cout << "Sold " << amount << " units of " << name << endl;
            cout << "Remaining quantity: " << quantity << endl;
        } else {
            cout << "Insufficient stock! Only " << quantity << " available." << endl;
        }
    }
    
    void restock(int amount) {
        quantity += amount;
        cout << "Restocked " << amount << " units of " << name << endl;
    }
    
    double calculateTotal(int amount) {
        return price * amount;
    }
    //adding methods 1.2
    bool isExpired(string currentDate)
    {
        return currentDate > expiryDate;
    }
    // Display method - like toString() in Java
    void display() {
        cout << "\n--- Medicine Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Manufacturer: "<<manufacturer<<endl;
        cout << "Category: "<<category<<endl;
        cout << "Price: $" << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Expiry: " << expiryDate << endl;
    }
    
    
    void displayConst() const 
    {
        cout << name << " - $" << price << endl;
        // price = 100; // ERROR! Can't modify in const method
    }
};
class Pharmacy 
{
private:
    string pharmacyName;
    string address;
    Medicine* inventory;  
    int inventorySize;
    
public:
    //  Pharmacy(string name, string addr) : pharmacyName(name), address(addr) 
    //  {
    //     inventorySize = 0;
    //     inventory = nullptr;          
    //  cout << "\nPharmacy '" << pharmacyName << "' opened!" << endl;
    //  }
        Pharmacy(string name,string addr)
        {
            pharmacyName=name;
            address=addr;
            inventorySize=0;
            inventory=new Medicine[100];
        }
    // ~Pharmacy() 
    //  {
    //     cout << "\nPharmacy '" << pharmacyName << "' closing..." << endl;
    //     delete[] inventory;  // Free dynamic memory
    //  }
    //3.1
    Medicine* findByName(string name)
    {
        for(int i=0;i<inventorySize;i++)
        {
            if(inventory[i].getName()==name) return &inventory[i];
        }
        return nullptr;
    }
    void findByCategory(string category)
    {
        bool found=false;
        for(int i=0;i<inventorySize;i++)
        {
            if(inventory[i].getCategory()==category) 
            {
                inventory[i].display();
                found=true;
            }
        }
        if(!found)
            cout<<"No medcines are found in this category"<<endl;
    }
    int getTotalMedicines()
    {
        return inventorySize;
    }
    double getTotalInventoryValue()
    {
        double total=0;
        for(int i=0;i<inventorySize;i++)
        {
            total=total+inventory[i].getPrice() * inventory[i].getQuantity();
        }
        return total;
    }
    void addMedicine(Medicine m)
    {
        if(inventorySize<100)
        {
            inventory[inventorySize]=m;
            inventorySize++;
        }
        else cout<<"Inventory Full"<<endl;
    }
    //3.2
    bool removeMedicine(string name)
    {
        for(int i=0;i<inventorySize;i++)
        {
            if(inventory[i].getName()==name)
            {
                for(int j=i;j<inventorySize-1;j++)
                {
                    inventory[j]=inventory[j+1];
                    inventorySize--;
                }
            }
        }
        return false;
    }
    void displayInfo() 
    {
        cout << "\n========== PHARMACY INFO ==========" << endl;
        cout << "Name: " << pharmacyName << endl;
        cout << "Address: " << address << endl;
        cout << "Medicines in stock: " << inventorySize << endl;
    }
};



int main() {
    //cout << "=== C++ PHARMACY MANAGEMENT SYSTEM ===" << endl;
    
//     cout << "\n--- Creating Medicine on STACK ---" << endl;
//     Medicine aspirin("Aspirin", 5.99, 100, "2026-12-31");
       
//     aspirin.display();
//     aspirin.sell(20);
    
//     cout << "\n--- Creating Medicine on HEAP ---" << endl;
//     Medicine* paracetamol = new Medicine("Paracetamol", 3.50, 200, "2027-06-15");
        
//     paracetamol->display();
//     paracetamol->sell(50);
//     paracetamol->restock(100);
    
//   cout << "\n--- Creating Multiple Medicines ---" << endl;
//     Medicine med1("Ibuprofen", 7.25, 150, "2026-08-20");
//     Medicine med2("Cough Syrup", 12.99, 75, "2025-11-30");
//     Medicine med3;  
    
//     cout << "\n--- Copying Objects ---" << endl;
//     Medicine copy = aspirin;         
//     copy.setPrice(8.99);
//     cout << "Original price: $" << aspirin.getPrice() << endl;
//     cout << "Copy price: $" << copy.getPrice() << endl;
//     cout << "\n--- Function Call Examples ---" << endl;
    
//     void printMedicine(Medicine m);
    
//      void updatePrice(Medicine& m, double newPrice);
    
//       void checkStock(Medicine* m);
    
//     updatePrice(med1, 9.99);
//     checkStock(paracetamol);
//           cout << "\n--- Array of Medicines ---" << endl;
//     Medicine medicines[3];  
//     medicines[0] = Medicine("Vitamin C", 15.00, 50, "2027-01-01");
//     medicines[1] = Medicine("Antibiotic", 25.50, 30, "2026-03-15");
//     medicines[2] = Medicine("Pain Relief", 8.75, 120, "2026-09-10");
    
//     for (int i = 0; i < 3; i++) {
//         medicines[i].display();
//     }
    
//         cout << "\n--- Creating Pharmacy ---" << endl;
//     // Pharmacy cityPharmacy("City Health Pharmacy", "123 Main Street");
//     // cityPharmacy.displayInfo();
    
    
//     cout << "\n--- Demonstrating 'this' pointer ---" << endl;
//     cout << "Address of aspirin object: " << &aspirin << endl;
      
//       cout << "\n--- Manual Memory Management ---" << endl;
//     delete paracetamol;  
    
//     paracetamol = nullptr;  
    
//     cout << "\n--- Program Ending (Stack objects auto-destroyed) ---" << endl;
//     // Stack objects (aspirin, med1, med2, etc.) 
       
       //1
    //    Medicine m1("aspirin",5.99,100,"2026-12-31","Bayer","Pain Relief");
    //    m1.display();
    //    //1.2
    //    string currentDate="2027-01-01";
    //    if (m1.isExpired(currentDate))
    //    {
    //        cout<<"Expired"<<endl;
    //    }
    //    else
    //    {
    //        cout<<"Valid"<<endl;
    //    }
       //2 creating objects on stack(static)
    //    cout<<"objects on stack"<<endl;
    //    Medicine m2("ibuprofin",6.10,20,"2026-12-31","Alice","Tranquilizer");
    //    Medicine m3("pencillin",2.10,20,"2026-12-31","bob","vaccine");
    //    Medicine m4("norepinephrine",21.00,20,"2026-12-31","charlie","sedative");
    //    // creating objects on heap (dynamic)
    //    cout<<"objects on heap"<<endl;
    //    Medicine* m5=new Medicine("ibuprofin",6.10,20,"2026-12-31","Alice","Tranquilizer");
    //    Medicine* m6=new Medicine("pencillin",2.10,20,"2026-12-31","bob","vaccine");
    //    Medicine* m7=new Medicine("norepinephrine",21.00,20,"2026-12-31","charlie","sedative");
    //    //deleting dynamic objects
    //   delete m5;
    //   delete m6;
    //   delete m7;
      //------------------------------------------------------------------------------------//
      //answers 2.1
      //if we forget to delete the heap objects then these objects will occupy memory 
      //stack objects are destroyed as soon as the execution ends
      //accessing stack objects is fast but random,accessing heap allows you to destroy objects manually but slow
      //---------------------------------------------------------------------------------------------//
      //Copy constructor
        // Medicine original("dolo",6.80,1,"2026-12-31","david","fever");
        // cout<<"output of original constructor"<<endl;
        // original.display();
        // Medicine copy=original;
        // cout<<"output of copy constructor"<<endl;
        // copy.display();
        //---------------------------------------------------------------------------------------------
        //2.2 answers
        //prices will be different as the deep copys of prices are created with the help of user defined copy constructor
        //bonus answer If the Medicine had a pointer member then the location will point to same memory which will result in a 
        //shallow copy and the output will sam no difference which is dangerous.
        //------------------------------------------------------------------------------------------
        //3 Pharmacy methods
        // Medicine m1("Aspirin",5.99,100,"2026-12-31","Bayer","Pain Relief");
        // Pharmacy p1("clove dental","hyd");
        // p1.addMedicine(m1);
        // p1.displayInfo();
        // Medicine* found=p1.findByName("Aspirin");
        // if(found != nullptr)
        // {
        //     found->display();
        // } 
        // 3.2 REMOVING MEDICINES CHECK
        // Medicine m1("aspirin",5.99,100,"2026-12-31","Bayer","Pain Relief");
        // Medicine m2("pencillin",5.99,100,"2026-12-31","Bayer","vaccine");
        // Medicine m3("dolo",5.99,100,"2026-12-31","Bayer","fever");
        // Pharmacy p1("clove dental","hyd");
        // p1.addMedicine(m1);
        // p1.addMedicine(m2);
        // p1.addMedicine(m3);
        // p1.removeMedicine("aspirin");
        // cout<<p1.getTotalMedicines()<<endl;
        // p1.findByCategory("Pain Relief");
        // p1.getTotalMedicines();
        // p1.getTotalInventoryValue();
        
    return 0;
}

// void printMedicine(Medicine m) {
//         m.display();
    
// }
// void updatePrice(Medicine& m, double newPrice) {
    
//     m.setPrice(newPrice);
//     cout << "Price updated to: $" << m.getPrice() << endl;
// }

// void checkStock(Medicine* m) {
//      if (m != nullptr) {
//         cout << "Checking stock for: " << m->getName() << endl;
//         cout << "Available: " << m->getQuantity() << " units" << endl;
//     }
// }

