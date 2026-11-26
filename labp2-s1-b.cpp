#include <bits/stdc++.h>
using namespace std;
class DiscountCalculator
{
public:
    double calculateDiscount(double productPrice)
    {
        return productPrice*0.15;
    }
    double calculateDiscount(double productPrice, double discountPercentage)
    {
        return productPrice*discountPercentage /100;
    }
    double calculateDiscount(double productPrice, double discountPercentage, double coupon)
    {
        return (productPrice*discountPercentage /100) +coupon;
    }
};
int main()
{
    DiscountCalculator dc;
    double productPrice = 2000.0;
    cout<<"Discount based on the product price :"<<dc.calculateDiscount(2000.0)<<endl;
    cout<<"Discount based on the product price and a discount percentage:"<<dc.calculateDiscount(2000.0,15.0)<<endl;
    cout<<"Discount based on the product price and a discount percentage and an additional coupon amount.:"<<dc.calculateDiscount(2000.0,15.0,200.0)<<endl;

}
