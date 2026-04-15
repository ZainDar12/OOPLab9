#include<iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
};

class CreditCard : public PaymentMethod {
private:
    string cardNumber;
public:
    CreditCard(string num) {
        cardNumber = num;
    }

    void processPayment(double amount) {
        if (cardNumber.length() == 16) {
            cout << "Credit Card payment of $" << amount << " processed successfully." << endl;
            cout << "Card Number: " << cardNumber << endl;
        } else {
            cout << "Payment failed. Invalid card number." << endl;
        }
    }
};

class DigitalWallet : public PaymentMethod {
private:
    double balance;
public:
    DigitalWallet(double b) {
        balance = b;
    }

    void processPayment(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Digital Wallet payment of $" << amount << " processed successfully." << endl;
            cout << "Remaining Balance: $" << balance << endl;
        } else {
            cout << "Payment failed. Insufficient balance." << endl;
        }
    }
};

int main() {
    PaymentMethod* p1 = new CreditCard("1234567812345678");
    PaymentMethod* p2 = new DigitalWallet(200.0);

    cout << "--- Credit Card Payment ---" << endl;
    p1->processPayment(99.99);

    cout << "--- Digital Wallet Payment ---" << endl;
    p2->processPayment(150.0);

    cout << "--- Insufficient Funds Test ---" << endl;
    p2->processPayment(300.0);

    delete p1;
    delete p2;
    return 0;
}
