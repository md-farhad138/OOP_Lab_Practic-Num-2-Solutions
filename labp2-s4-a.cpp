#include<bits/stdc++.h>
using namespace std;
class Temperature
{
private:
    double value;
public:

    Temperature(double value = 0.0)
    {
        this->value=value;
    }
    Temperature operator-()
    {
        return Temperature(-value);

    }
    void display()
    {
        cout<<value<<"C"<<endl;
    }
};
int main()
{
    Temperature t1(25.5);
    Temperature t2 = -t1;//Applying unary minus Operator:
    cout<<"Original Temperature:"<<endl;;
    t1.display();
    cout<<"Modified Temperature:"<<endl;
    t2.display();


    return 0;
}
