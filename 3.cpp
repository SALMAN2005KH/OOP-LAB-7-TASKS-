#include <iostream>
using namespace std;

class Currency
{
protected:
    double amount;
    string currencyCode;
    string currencySymbol;
    double exchangeRate;   

public:
    Currency(double amt, string code, string symbol, double rate)
    {
        amount = amt;
        currencyCode = code;
        currencySymbol = symbol;
        exchangeRate = rate;
    }

    virtual double convertToBase()
    {
        return amount * exchangeRate;
    }

    double convertTo(double targetRate)
    {
        double baseAmount = convertToBase();
        return baseAmount / targetRate;
    }

    virtual void displayCurrency()
    {
        cout << currencySymbol << amount << " (" << currencyCode << ")" << endl;
    }
};

class Dollar : public Currency
{
public:
    Dollar(double amt) : Currency(amt, "USD", "$", 1.0) {}

    double convertToBase()
    {
        return amount;   
    }

    void displayCurrency()
    {
        cout << "US Dollar : $" << amount << endl;
    }
};

class Euro : public Currency
{
public:
    Euro(double amt) : Currency(amt, "EUR", "€", 1.1) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Euro : €" << amount << endl;
    }
};

class Rupee : public Currency
{
public:
    Rupee(double amt) : Currency(amt, "PKR", "Rs", 0.0036) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Pakistani Rupee : Rs " << amount << endl;
    }
};

int main()
{
    Dollar d(100);
    Euro e(100);
    Rupee r(10000);

    cout << "Currency Details :" << endl;
    d.displayCurrency();
    e.displayCurrency();
    r.displayCurrency();

    cout << endl;

    cout << "Euro in USD : " << e.convertToBase() << endl;
    cout << "Rupee in USD : " << r.convertToBase() << endl;

    cout << endl;

    cout << "100 USD in Euro : " << d.convertTo(1.1) << endl;
    cout << "100 USD in PKR : " << d.convertTo(0.0036) << endl;

    return 0;
}