#include <bits/stdc++.h>
using namespace std;
class ResultCalculator
{
public:
    //
    int calculateTotal(int m1,int m2)
    {
        return m1+m2;
    }
    int calculateTotal(int m1,int m2,int m3)
    {
        return m1+m2+m3;
    }
    double calculateTotal(double m1,double m2)
    {
        return m1+m2;
    }

};
int main()
{
    ResultCalculator rc;
    cout<<"Calculate total (with int value)  2 subject:"<<rc.calculateTotal(40,30)<<endl;
    cout<<"Calculate total (with int value)   3 subject:"<<rc.calculateTotal(40,30,50)<<endl;
    cout<<"Calculate total (with double value)2 subject:"<<rc.calculateTotal(40.90,30.50)<<endl;

    return 0;
}
