#include <bits/stdc++.h>
using namespace std;
class Complex
{
private:
    double real;
    double imaginary;
public:
    Complex( double r = 0.0,double i = 0.0)
    {
        real = r;
        imaginary = i;
    }
    //Overload'+' operator to add two Complex objects:
    Complex operator+(Complex &c)
    {
        return Complex (real + c.real,imaginary+c.imaginary);

    }
    //Overload '==' operator to compear two object:
    bool operator ==(Complex& c)
    {
        return (real == c.real)&&(imaginary == c.imaginary);
    }
    void dispplay()
    {
        cout<<real<<"+"<<imaginary<<" "<<endl;
    }

};
int main()
{
    Complex c1(3.5,2.5);
    Complex c2(1.5,4.5);
    Complex sum = c1 + c2;
    cout<<"Sum:";
    sum.dispplay();
    if(c1 == c2)
    {
        cout<<"Both complex numbers are equal."<<endl;

    }
    else
    {
        cout<<"The Complex numbers are not equal."<<endl;
    }

    return 0;
}
