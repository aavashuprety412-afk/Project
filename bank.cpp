#include <iostream>
#include <string>
using namespace std;

// Base Class
class Account
{
protected:
    int accountNo;
    string accountName;
    float balance;

public:
    void getAccount()
    {
        cout << "Enter Account Number: ";
        cin >> accountNo;

        cin.ignore();

        cout << "Enter Account Holder Name: ";
        getline(cin, accountName);

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void showAccount()
    {
        cout << "\nAccount Number : " << accountNo << endl;
        cout << "Account Holder : " << accountName << endl;
        cout << "Balance        : " << balance << endl;
    }
};

// Derived Class 1
class CurrentAccount : public Account
{
private:
    float overdraftLimit;

public:
    void input()
    {
        cout << "\n------ Current Account ------\n";
        getAccount();

        cout << "Enter Overdraft Limit: ";
        cin >> overdraftLimit;
    }

    void display()
    {
        showAccount();
        cout << "Overdraft Limit: " << overdraftLimit << endl;
    }
};

// Derived Class 2
class SavingsAccount : public Account
{
private:
    float interestRate;
    float withdrawalLimit;

public:
    void input()
    {
        cout << "\n------ Savings Account ------\n";
        getAccount();

        cout << "Enter Interest Rate (%): ";
        cin >> interestRate;

        cout << "Enter Withdrawal Limit: ";
        cin >> withdrawalLimit;
    }

    void display()
    {
        showAccount();

        cout << "Interest Rate   : " << interestRate << "%" << endl;
        cout << "Withdrawal Limit: " << withdrawalLimit << endl;
    }
};

// Derived Class 3
class FixedAccount : public Account
{
private:
    float fixedInterestRate;
    int maturityPeriod;

public:
    void input()
    {
        cout << "\n------ Fixed Deposit Account ------\n";
        getAccount();

        cout << "Enter Fixed Interest Rate (%): ";
        cin >> fixedInterestRate;

        cout << "Enter Maturity Period (Years): ";
        cin >> maturityPeriod;
    }

    void display()
    {
        showAccount();

        cout << "Fixed Interest Rate : " << fixedInterestRate << "%" << endl;
        cout << "Maturity Period     : " << maturityPeriod << " Years" << endl;
    }
};

int main()
{
    CurrentAccount current;
    SavingsAccount savings;
    FixedAccount fixed;

    current.input();
    savings.input();
    fixed.input();

    cout << "\n ACCOUNT DETAILS \n";

    current.display();



    savings.display();



    fixed.display();

    return 0;
}
