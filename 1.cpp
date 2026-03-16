#include <iostream>
#include <string>
using namespace std;

class Account
{
protected:
    double accountNo;
    double balance;
    string accountHolder;
    string accountType;

public:
    Account(double aNo, double b, string aH, string aT)
    {
        accountNo = aNo;
        balance = b;
        accountHolder = aH;
        accountType = aT;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Amount deposited: " << amount << endl;
        cout << "New Balance: " << balance << endl;
    }

    virtual void withdraw(double amount)
    {
        if (amount > balance)
        {
            cout << "Error: Insufficient balance!" << endl;
        }
        else
        {
            balance -= amount;
            cout << "Amount withdrawn: " << amount << endl;
            cout << "Remaining Balance: " << balance << endl;
        }
    }

    virtual void calculateInterest(double rate, int time)
    {
        double interest = (balance * rate * time) / 100;
        cout << "Interest Earned: " << interest << endl;
        balance += interest;
    }

    virtual void printStatement()
    {
        cout << "\n_____Account Statement_____\n" << endl;
        cout << "Account Number : " << accountNo << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Account Type : " << accountType << endl;
        cout << "Balance : " << balance << endl;
    }
};

class SavingsAccount : public Account
{
private:
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(double aNo, double b, string name, double rate, double minBal)
        : Account(aNo, b, name, "Savings")
    {
        interestRate = rate;
        minimumBalance = minBal;
    }

    void calculateInterest()
    {
        double interest = balance * interestRate / 100;
        balance += interest;
        cout << "Savings Interest Added : " << interest << endl;
    }

    void withdraw(double amount)
    {
        if (balance - amount < minimumBalance)
        {
            cout << "Error: Cannot go below minimum balance!" << endl;
        }
        else
        {
            balance -= amount;
            cout << "Withdrawn : " << amount << endl;
        }
    }
};

class CheckingAccount : public Account
{
public:
    CheckingAccount(double aNo, double b, string name)
        : Account(aNo, b, name, "Checking") {}

    void withdraw(double amount)
    {
        balance -= amount;
        cout << "Withdrawn from Checking : " << amount << endl;
    }
};

class FixedDepositAccount : public Account
{
private:
    string maturityDate;
    double fixedInterestRate;

public:
    FixedDepositAccount(double aNo, double b, string name, string date, double rate)
        : Account(aNo, b, name, "Fixed Deposit")
    {
        maturityDate = date;
        fixedInterestRate = rate;
    }

    void calculateInterest()
    {
        double interest = balance * fixedInterestRate / 100;
        balance += interest;

        cout << "Fixed Deposit Interest Added : " << interest << endl;
    }

    void withdraw(double amount)
    {
        cout << "Withdrawal not allowed before maturity date : " << maturityDate << endl;
    }

    void printStatement()
    {
        Account::printStatement();
        cout << "Maturity Date : " << maturityDate << endl;
        cout << "Fixed Interest Rate : " << fixedInterestRate << "%" << endl;
    }
};

int main()
{
    SavingsAccount s1(101, 5000, "Ali", 5, 1000);
    CheckingAccount c1(102, 4000, "Ahmed");
    FixedDepositAccount f1(103, 10000, "Sara", "01-12-2027", 8);

    cout << "\n___Savings Account___\n" << endl;
    s1.deposit(1000);
    s1.withdraw(2000);
    s1.calculateInterest();
    s1.printStatement();

    cout << "\n___Checking Account___\n" << endl;
    c1.withdraw(500);
    c1.printStatement();

    cout << "\n___Fixed Deposit Account___\n" << endl;
    f1.calculateInterest();
    f1.withdraw(1000);
    f1.printStatement();

    return 0;
}