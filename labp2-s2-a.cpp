#include <bits/stdc++.h>
using namespace std;
class SmartDevice
{
public:
    //base class
    virtual void turnOn()
    {
        cout<<"Smart Device is turning on ! "<<endl;
    }
};
class SmartLight:public SmartDevice
{
public:
     void turnOn()override
    {
        cout<<"  Smart light is turned on. "<<endl;
    }


};
class SmartFan : public SmartDevice
{
public:
     void turnOn()override
    {
        cout<<" Smart Fan is turned on.  "<<endl;
    }
};
int main()
{
    SmartDevice *devicePtr;
    SmartLight light;
    SmartFan fan;

    devicePtr = &light;
    devicePtr->turnOn();

    devicePtr =&fan;
    devicePtr->turnOn();


    return 0;
}
