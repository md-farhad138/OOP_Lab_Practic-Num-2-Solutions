#include <bits/stdc++.h>
using namespace std;
class Student
{
private:
    string studentName;
    double cgpa;
public:
    Student(string name,double cgpa)
    {
        studentName= name;
        cgpa =cgpa;
    }
    //overload '>' operator to compare:
    bool operator>(Student& other)
    {
        return this->cgpa>other.cgpa;
    }
    string getName()
    {
        return studentName;
    }

};
int main()
{
    Student s1("Rahim",3.33);
    Student s2("Rafi",3.50);
    if(s1>s2)
    {
        cout<<"Higher CGPA:"<<s1.getName()<<endl;

    }
    else if(s1>s2)
    {
        cout<<"Higher CGPA:"<<s2.getName()<<endl;
    }
    else
    {
        cout<<"Both students have the same CGPA"<<endl;
    }
    return 0;
}
