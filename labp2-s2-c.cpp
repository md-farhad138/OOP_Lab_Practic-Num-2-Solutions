#include<bits/stdc++.h>
using namespace std;
class Department
{
public:
    void registarStudent(int studentID)
    {
        cout <<"Registering Student using ID : "<<studentID<<endl;
    }
    void registarStudent( int studentID,string courseCode)
    {
        cout<<"Registering Student ID "<<studentID<<"into course"<<courseCode<<endl;
    }
    virtual void processRegistration()
    {
        cout<<"Genaral Department:standard registration rules applide"<<endl;
    }
};
class CSEDepartment:public Department
{
public:
    void processRegistration()
    {
        cout<<"CSE Department:Checking programming prerequistis &lab capacity."<<endl;
    }

};
class BBADepartment:public Department
{
public:
    void processRegistration()
    {
        cout<<"BBA Department:Verifing business core credits &advisor approval"<<endl;

    }

};
int main()
{
    Department genaralDept;
    genaralDept.registarStudent(111);
    genaralDept.registarStudent(111,"CSE-101");
    cout<<"   "<<endl;
    Department*deptPtr;
    CSEDepartment cse;
    BBADepartment bba;
    deptPtr=&cse;
    deptPtr->processRegistration();

    deptPtr=&bba;
    deptPtr->processRegistration();


    return 0;
}
