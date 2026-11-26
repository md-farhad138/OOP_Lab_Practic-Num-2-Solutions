#include <bits/stdc++.h>
using namespace std;
//base -class
class Employee
{
public:

    virtual void displayResponsibilities()=0;
};
//derived-class
class Teacher:public Employee
{
public:
    void displayResponsibilities() //override
    {
        cout<<" Teacher Responsibilities"<<endl;
    }
};
//derived-class
class AdministrativeOfficer:public Employee
{
public:
    void displayResponsibilities()//override
    {
        cout<<" Administrative Officer Responsibilities"<<endl;

    }
};
int main()
{
    Employee *empPtr;
    Teacher t;
    AdministrativeOfficer admin;


    empPtr = &t;
    empPtr->displayResponsibilities();
    empPtr = &admin;
    empPtr->displayResponsibilities();

    return 0;
}
