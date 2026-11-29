#include<bits/stdc++.h>
using namespace std;
class Distance
{

private:
    double feet;
    double inches;

public:
    Distance(double f =0,double i = 0)
    {
        feet = f;
        inches = i;
    }
    friend bool operator<(Distance &d1,Distance&d2);

};
bool operator<(Distance &d1,Distance &d2)
{
    double total1=(d1.feet*12)+d1.inches;
    double total2=(d2.feet*12)+d2.inches;
    return total1<total2;
}
int main(){

Distance d1(5,8.5);
Distance d2(6,2.0);
if (d1<d2)
{
    cout <<"Distance 1 is shorter then Distance 2"<<endl;

}
else if(d2<d1)
{
    cout <<"Distance 2 is shorter then Distance 1"<<endl;
}
else
{
    cout<<"Both Distance are equal."<<endl;

}
return 0;
}
