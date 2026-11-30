Assume that a bank maintains two kinds of accounts for customers, one called as savings account and the other as current account. The savings account provides compound interest and withdrawal facilities but no cheque book facility. The current account provides cheque book facility but no interest. Current account holders should also maintain a minimum balance and if the balance falls below this level, a service charge is imposed.

Create a class account that stores customer name, account number and type of account. From this, derive the classes cur_acct and sav_acct to make them more specific to their requirements.
Include necessary member functions in order to achieve the following tasks:
Accept deposit from a customer and update the balance.
Display the balance.
Compute and deposit interest.
Permit withdrawal and update the balance.
Check for the minimum balance, impose penalty, necessary, and update the balance. Do not use any constructors. Use member functions to initialize the class members.


#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;
�
// Base class
class Account
{
protected:
    char name[30];  // string name;
    int acc_no;
    char type[15]; // string type;
    double balance;
�
public:
     Account(char n[], int no, char t[], double b)
    {
        strcpy(name, n); // name = n;
        acc_no = no;
        strcpy(type, t); // type = t ;
        balance = b;
    }
�
    
void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount deposited successfully\n";
        }
        else
            cout << "Invalid deposit amount\n";
    }
�
    void display()
    {
        cout << "\nCustomer Name : " << name;
        cout << "\nAccount Number: " << acc_no;
        cout << "\nAccount Type  : " << type;
        cout << "\nBalance       : " << balance << endl;
    }
};

// Derived class for Savings Account
class Sav_acct : public Account
{
    double rate;
�public:
    Sav_acct (char n[], int no, double b, double r) :  Account(n, no, "Savings", b)
    {
        rate = r;
    }
void compute_interest(int years)
    {
        double interest;
�
// to compute annually compounded onterest interest 

        interest = balance *  (pow(1 + rate / 100, years) - 1);   
�        balance += interest;
�        cout << "\nCompound Interest: " << interest;
        cout << "\nBalance after interest: "   << balance << endl;
    }
�
void withdraw(double amount)
    {
        if (amount <= 0)
            cout << "Invalid withdrawal amount\n";
�
        else if (amount > balance)
            cout << "Insufficient balance\n";
�
        else
        {
            balance -= amount;
            cout << "Withdrawal successful\n";
        }
    }
};

// Derived class for Current Account
class Cur_acct : public Account
{
    double min_balance;
    double service_charge;
�
public:
     Cur_acct (char n[], int no, double b, double minb, double charge)
    {
        Account(n, no, "Current", b); // This can be placed in the intializer list in the above   						statment after : 
        min_balance = minb;  
        service_charge = charge;
    }
void cheque_book()
    {
        cout << "\nCheque book facility is available";
    }

void withdraw(double amount)
    {
        if (amount <= 0)
            cout << "\nInvalid withdrawal amount";
�
        else if (amount > balance)
            cout << "\nInsufficient balance";
�
        else
        {
            balance -= amount;
            cout << "\nWithdrawal successful";
	  check_minimum_balance();    // this is called after withdraw to check for 							minimum balance and impose penalty
    }
�
        }

void check_minimum_balance()
    {
        if (balance < min_balance)
        {
            cout << "\nBalance is below minimum balance";
            cout << "\nService charge imposed: "
                 << service_charge;
�
            balance -= service_charge;
�
            cout << "\nBalance after service charge: "
                 << balance << endl;
        }
    }
};

// Main function
int main()
{
    // Initialize savings account
  //  S.initialize_savings("Ravi", 101, 10000, 5);   if constructor is not used for intialization

   Sav_acct S("Ravi", 101, 10000, 5);
    
�
    
�
    cout << "\n--- SAVINGS ACCOUNT ---";
�
    S.display();
�
    S.deposit(2000);
    S.compute_interest(2);
    S.withdraw(3000);
�
    cout << "\nFinal Savings Account Details";
    S.display();

// Initialize current account
 //   C.initialize_current("Kumar", 102,  15000, 10000, 500);  if constructor is not used for 									intialization
� cur_acct C("Kumar", 102,  15000, 10000, 500);
    cout << "\n--- CURRENT ACCOUNT ---";
�
    C.display();
�
    C.cheque_book();
�
    C.deposit(2000);
    C.withdraw(8000);
�
    cout << "\nFinal Current Account Details";
    C.display();
�
    return 0;
}
