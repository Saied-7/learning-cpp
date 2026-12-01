// Abstraction is the process of hiding implementation details
// and showing only essential features to the user.
// It focuses on what an object does rather than how it works.

#include<bits/stdc++.h>
using namespace std;

class ATM
{
private:
    int balance = 5000;

    // Hidden implementation details
    void updateBalance(int amount)
    {
        balance -= amount;
    }

public:
    // User can access this function without knowing its internal logic
    void withdraw(int amount)
    {
        if(amount <= balance)
        {
            updateBalance(amount);
            cout << "Withdrawal successful" << endl;
            cout << "Remaining balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
    }
};

int main()
{
    ATM atm;

    // User only needs to call withdraw()
    // No need to know how the balance is updated internally
    atm.withdraw(1000);

    return 0;
}