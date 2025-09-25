#include<iostream>
#include "Product.h"
using namespace std;

int main()
{
    Product a("HP", "Electronics", 56000, 2.5);
    a.Print();

    Product b;
    b.Input();
    b.Print();

    cout << "\n- Product -\n";
    cout << "Name: " << a.GetName() << endl;
    cout << "Category: " << a.GetCategory() << endl;
    cout << "Price: " << a.GetPrice() << endl;
    cout << "Weight: " << a.GetWeight() << endl;

    a.SetPrice(50000);
    cout << "New price: " << a.GetPrice() << endl;

    return 0;
}