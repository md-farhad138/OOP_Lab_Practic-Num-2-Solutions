#include <bits/stdc++.h>
using namespace std;
class BankAccount
{
private:
    double balance;
public:
    BankAccount(double bal = 0.0)
    {
        balance = bal;
    }
//Operator Overloading
    BankAccount operator+(BankAccount& other)
    {
        return BankAccount(this->balance+other.balance);
    }
    void displayBalance()
    {
        cout<<"Combined Balance:"<<balance<<endl;
    }
};
int main()
{
    BankAccount ac1(1300.40);
    BankAccount ac2(2000.30);
    BankAccount total = ac1+ac2;
    total.displayBalance();

    return 0;
}
