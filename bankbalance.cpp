#include<iostream>
#include<string>
using namespace std;

class BankAccount
{
private:
    double balance=10000;
    string ano;
public:
    BA(string an, double inibal);
    void deposit(double amount)
    {
        balance = balance+amount;
        cout<<"Successfully deposited. Current balance: \n"<<balance<<endl;
    }
    void withdraw(double amount)
    {
        if(amount<=balance)
    {
        balance =balance-amount;
        cout<<"Successful withdrawal.Current balance: \n"<<balance<<endl;
    }
    else{
        cout<<"Insufficient balance.\n"<<endl;
    }
    }
};
int main()
{

    string AC;
    double DA,WA;
    double deposit_amount=DA;
    double withdraw_amount=WA;

    cout<<"Enter account number: \n";
    cin>>AC;
    cout<<"Account Number is  \n"<<AC<<endl;

    BankAccount account;

    cout<<"Deposit amount: \n";
    cin>>DA;
    cout<<"Amount successfully deposited.\n"<<deposit_amount<<endl;
    account.deposit(deposit_amount);

    cout<<"Enter withdrawal amount: \n";
    cin>>WA;
    cout<<"Successful withdrawal.\n"<<withdraw_amount<<endl;
    account.withdraw(withdraw_amount);

    return 0;
}
