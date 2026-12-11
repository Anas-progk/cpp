#include <iostream>
#include <string>
using namespace std;
class Customer
{
    private:
    string name;
    string phone;
    int loyaltyPoints;
    Customer(string n,string p,int lp);
    void addPoints(){}
    void redeemPoints(){}
    void display(){}
};