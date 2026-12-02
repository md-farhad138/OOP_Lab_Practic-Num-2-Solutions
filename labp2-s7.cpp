#include<bits/stdc++.h>
using namespace std;
class Vehicle
{
protected:
    double rentalRate;
    int duration;
public:
    Vehicle(double rate,int days) : rentalRate(rate),duration(days) {}
    // Virtual function for run time polymorphhism
    virtual double calculateRent()
    {
        return rentalRate * duration;
    }
   // virtual ~Vehicle() {}

};

class Car:public Vehicle
{

public:
        Car(double rate,int days) : Vehicle(rate,days) {}
        //Overriding calculateRante():
        double calculateRent()override
        {
            return (rentalRate * duration) + 20.0;
        }

    };
    class Motorcycle:public Vehicle
    {
    public:
        Motorcycle(double rate,int days) : Vehicle(rate,days) {}
        //overriding calculation:
        double calculateRent() override
        {
            double total = rentalRate * duration;
            if (duration > 3)
            {
                total *=0.90;
            }
            return total;
        }


    };

    int main()
    {
        Vehicle* vPtr;
        Car myCar(50.0,4);
        Motorcycle myBike(20.0,4);
        //pointing to car object:
        vPtr = &myCar;
        cout<<"Car Rental Cost: $"<<vPtr->calculateRent() <<endl;
        vPtr =&myBike;
        cout<<"Motorcycle Rental cost: $"<<vPtr->calculateRent()<<endl;

        return 0;
    }
