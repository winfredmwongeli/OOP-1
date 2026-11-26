//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountHolderName;
    int accountNumber;
    double accountBalance;

public:
    BankAccount(string name, int number, double balance)
    {
        accountHolderName = name;
        accountNumber = number;
        accountBalance = balance;

        cout << "Account successfully created" << endl;
    }

    void displayAccount()
    {
        cout << "\nAccount Details" << endl;
        cout << "Account holder name: " << accountHolderName << endl;
        cout << "Account number: " << accountNumber << endl;
        cout << "Account balance: " << accountBalance << endl;
    }

    ~BankAccount()
    {
        cout << "Account closed successfully" << endl;
    }
};

int main()
{
    BankAccount account("John Doe", 12345, 5000.00);

    account.displayAccount();

    return 0;
}