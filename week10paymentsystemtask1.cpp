//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
using namespace std;

class Payment
{
public:

    void processPayment(int amount)
    {
        cout << "Cash payment: " << amount << endl;
    }

    
    void processPayment(int amount, int transactionFee)
    {
        int finalAmount = amount + transactionFee;
        cout << "Card payment: " << finalAmount << endl;
    }


    void processPayment(int amount, int fee, int discount)
    {
        int finalAmount = amount + fee - discount;
        cout << "Mobile payment: " << finalAmount << endl;
    }
};

int main()
{
    Payment payment;

    payment.processPayment(1000);
    payment.processPayment(1000, 50);
    payment.processPayment(1000, 30, 100);

    return 0;
}