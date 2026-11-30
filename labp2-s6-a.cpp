#include <bits/stdc++.h>
using namespace std;
class Number
{
private:
    int value;


public:
    Number(int v=0.00 )
    {
        value = v;
    }
    void display()
    {
        cout<<value<<endl;
    }
    //Friend function for(Number + int)and (int - number)
    friend Number operator+(Number& obj,int num);
    friend Number operator-(int num,Number& other);

} ;
//Overloading'+' for (Number +int)
Number operator+(Number&obj,int num)
{
    return Number(obj.value + num);
}
//Overloading'-'for (int -Number)
Number operator-(int num,Number&obj)
{
    return Number(num - obj.value);
}
int main()
{
    Number obj1,obj2(50);
//1.obj1=obj2 + 100:
    obj1 = obj2+100;
    cout<<"Result of obj2 + 100:";
    obj1.display();
//2.obj1=200-obj2:
    obj1=200-obj2;
    cout<<"Result of 200 - obj2:";
    obj1.display();

    return 0;
}
