#include <iostream>
using namespace std;
class BankAccount
{
public:
    float balance;

    BankAccount()
    {
        balance = 0;
    }

    void deposit(float amount)
    {
        balance += amount;
    }
};
class SavingsAccount : public BankAccount
{
public:
    float interest()
    {
        return balance * 0.05;
    }
};
int main()
{
    SavingsAccount s;

    s.deposit(1000);

    cout << "Balance: " << s.balance << endl;
    cout << "Interest (5%): " << s.interest() << endl;

    return 0;
}

