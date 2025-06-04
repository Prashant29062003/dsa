#include <iostream>
using namespace std;

class BankAccount{
    private: 
        string accountNumber;
        double balance;
    
    public:
        BankAccount(string accNum, double initialBalance){
            accountNumber = accNum;
            balance = initialBalance;
        }

        // getter
        double getBalance() const {
            return balance;
        }

        // method to deposit money
        void deposit(double amount){
            if(amount > 0){
                balance += amount;
                cout<< "Deposited: "<< amount<< endl;
            }else{
                cout<< "Invalid deposit amount.\n";
            }
        }

        void withdraw(double amount){
            if( amount > 0 && amount <= balance ){
                balance -= amount;
                cout<< "withdrawn amount: "<< amount<< endl;
            }else{
                cout<< "Invalid withdrawn amount.\n";
            }
        }
};

int main()
{
    BankAccount myAcc("23j78l",4000);

    cout<< "Balance: "<<myAcc.getBalance()<< endl;;
    myAcc.deposit(200);
    myAcc.withdraw(100);
    cout<< "Balance: "<<myAcc.getBalance()<< endl;
    
    return 0;
}