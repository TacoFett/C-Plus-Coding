#include "SavingsAccount.h"

SavingsAccount::SavingsAccount() : interest(1)
{
}

SavingsAccount::SavingsAccount(const string& accNum, double initialBalance, float interest, const Customer& customer)
    : Account(accNum, initialBalance, customer)
{    
    this->interest = interest;
}

void SavingsAccount::closeOfBusiness()
{
    double totalDeposits = accumulate(deposits.begin(), deposits.end(), 0.0);
    double totalWithdrawals = accumulate(withdrawals.begin(), withdrawals.end(), 0.0);

    double previousBalance = balance;
    double interestToApply = previousBalance <= 0 ? 0 : interest;
    double newBalance = (previousBalance + totalDeposits - totalWithdrawals) * (1 + interestToApply);

    printSummary(previousBalance, totalDeposits, totalWithdrawals, newBalance);

    balance = newBalance;

    deposits.clear();
    withdrawals.clear();
}

void SavingsAccount::printAccountInfo() const
{
    cout << "Account Number: " << accountNumber << endl;
    cout << "Current Balance: $" << balance << endl;
    cout << "Interest Rate: " << interest * 100 << "%" << endl;
    owner.printCustomerInfo();
}

/**
* Im gonna start leaving comments like both for some insight into my journey through the tail end of the semester
* I understand making the file, the outfile, and adding things. I found that easy.
* What I found a bit difficult was calling it in the main and changing things around in the main and calling it.
* I think the whole idea of inheritance is still a bit lost on me and something I want to do. I understand how I want to do it.
* But actually coding it is a bit difficult for me. So I got stuck a little and got a bit of help.
* Overall not too bad with making files.
**/

void SavingsAccount::Save()
{
    ofstream outFile("AccountSummary.txt");
    outFile <<"Account Number: " << accountNumber << endl;
    outFile << "Account Balance: " "$" << balance << endl;
    outFile << "Daily Interest: " << interest << "%" << endl;
    outFile.close();
}