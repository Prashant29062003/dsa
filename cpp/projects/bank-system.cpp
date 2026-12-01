#include <iostream>
#include <string>
#include <iomanip> // for formating currency output
using namespace std;

// bank system

class BankAccount
{
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // 1. Parameterized Constructor using a Member Initializer List
    // Guarantees an account cannot exist without valid initial data
    BankAccount(string name, int accNum, double initialDeposit) : accountHolder(name), accountNumber(accNum), balance(0.0)
    {
        if (initialDeposit > 0)
        {
            balance = initialDeposit;
        }
        else
        {
            cout << "[Warning] Initial deposit must be positive. Balance set to 0.\n";
        }
    }

    // 2. Mutator (Setter) with Business Logic Validation
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposited: $" << fixed << setprecision(2) << amount << "\n";
        }
        else
        {
            cout << "[Error] Deposit amount must be greater than zero.\n";
            return;
        }
    }

    // 3. Mutator with State Protection (Prevents Overdrafts)
    bool withdraw(double amount)
    {
        if (amount <= 0)
        {
            cout << "[Error]: Withdrawl amount must be greater than zero. \n";
            return false;
        }
        if (amount > balance)
        {
            cout << "[Error]: Insufficient funds for withdrawl of $" << amount << "\n";
            return false;
        }

        balance -= amount;
        cout << "Withdraw: $" << fixed << setprecision(2) << amount << "\n";
        return true;
    }

    // 4. Const-Correct Getters (Read-Only Access)
    // 'const' promises the compiler this function will not modify the object
    double getBalance() const{
        return balance;
    }

    void displaySummary() const{
        cout << "\n --- Account Summary --- \n"
             << "Holder: " << accountHolder << "\n"
             << "Account: " << accountNumber << "\n"
             << "Balance: " << fixed <<  setprecision(2) << balance << "\n"
             << "------------------------\n";
    }
};

int main()
{
    BankAccount userAccount("Prashant Kumar", 2237242, 1000000.00);
    userAccount.displaySummary();

    userAccount.deposit(50000000.00);
    userAccount.getBalance();
    userAccount.withdraw(40);
    userAccount.getBalance();

    userAccount.displaySummary();
    return 0;
}