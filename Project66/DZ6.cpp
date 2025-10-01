#include<iostream>
#include "Product.h"
using namespace std;

int main()
{
    Product a("Computer", "Electronic", 35000, 2.5);
    a.Print();

    Product b;
    b.Input();
    b.Print();

    b.SetName("Phone");
    b.SetCategory("Electronic");
    b.SetPrice(50000);
    b.SetWeight(0.5);
    b.Print();

    cout << "Name: " << b.GetName() << endl;
    cout << "Category: " << b.GetCategory() << endl;
    cout << "Price: " << b.GetPrice() << endl;
    cout << "Weight: " << b.GetWeight() << endl;

    Product::ShowCount();
}