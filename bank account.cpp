#include <iostream>
#include <string>
using namespace std;
class customer{
	private:
		stringcustomer NAME;
		string customer ID;
		public:
			customer(string name,string id){
			customer NAME=name;
			customer ID= id;
		}
		void displaycustomer(){
			cout<<"customer name"<<customer id<<endl;
		}
};
class BankAccount {
private:
   string account number;	
   double balance;
public:
    BankAccount(string accNum, double initialBalance) {
        accountNumber = accNum;
        balance = initialBalance;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Successfully deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Successfully withdrew: " << amount << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }
    double getBalance() {
        return balance;
    }
    void displayAccountDetails() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance:" << balance << endl;
    }
};
class BankBranch {
private:
    string branchCode;   
public:
    BankBranch(string bCode) {
        branchCode = bCode;
    }

    void displayBranch() {
        cout << "Branch Code: " << branchCode << endl;
    }
};
int main() {
    BankBranch branch("B_01");
    branch.displayBranch();
    cout << "branch" << endl;
    Customer client("anisa ", 101);
    client.displayCustomerInfo();
    cout << "customerInfo" << endl;
    BankAccount acc("234EW3H", 1000.0);
    acc.displayAccountDetails();
    cout << "AccountDetails" << endl;
    acc.deposit(500.0);    
    acc.withdraw(300.0);   
    acc.withdraw(1500.0);  
    acc.displayAccountDetails();
    
    return 0;
}
