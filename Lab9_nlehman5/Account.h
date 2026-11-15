#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>
#include <vector>
#include "Customer.h"
using namespace std;

class Account {
protected:
    string accountNumber;
    double balance;
    Customer owner;

    vector<double> deposits;
    vector<double> withdrawals;

    void printSummary(double previousBalance, double totalDeposits, double totalWithdrawals, double newBalance) const;

public:
    Account();
    Account(const string& accNum, double initialBalance, const Customer& customer);

    bool deposit(double amount);
    bool withdraw(double amount);

    virtual void closeOfBusiness();

    double getBalance() const;
    string getAccountNumber() const;
    Customer getCustomer() const;

    virtual void printAccountInfo() const;
    void printTransactions() const;
};

class SavingsAccount : public Account{
private:
    double DailyInterestRate = 0.05;

public:
    SavingsAccount(const string& accNum, double initialBalance, const Customer& customer, double DailyInterestRate)
        : Account(accNum, initialBalance, customer), DailyInterestRate(DailyInterestRate)
    {  
    }
    void closeOfBusiness() override
    {
        Account::closeOfBusiness();
        if (balance > 0)
            balance = balance + (balance * DailyInterestRate);
    }
    void printAccountInfo() const override
    {
        Account::printAccountInfo();

        cout << "Daily Interest Rate: " << DailyInterestRate << endl;
    }
};

#endif
