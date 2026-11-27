#include<bits/stdc++.h>
using namespace std;
class Product
{
private:
    string productName;
    double price;
public:

    Product(string productName,double price)
    {
        this->productName=productName;
        this->price=price;
    }
//Overload binary minus (-) operator:
    double operator-(Product& other)
    {
        return price-other.price;
    }
};
int main()
{
    Product p1("Laptop",50000.0);
    Product p2("Smatphone",20000);
    //Subtract
    double difference= p1-p2;
    cout <<"Price Defference: "<<difference<<endl;

    return 0;
}
