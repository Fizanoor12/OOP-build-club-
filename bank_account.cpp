#include <iostream>
#include <string>
using namespace std;

class BankAccount {
public:
    string accHolder;
    string accNumber;
    float balance;

    // Constructor
    BankAccount(string name, string accNo, float bal) {   
        accHolder = name;
        accNumber = accNo;
        balance = bal;      
    }

    void display() {
        cout << "Account Holder: " << accHolder << endl;   
        cout << "Account Number: " << accNumber << endl;
        cout << "Current Balance: Rs. " << balance << endl;
    }

    float deposit(float amount) {
        if (amount > 0)
            balance = balance + amount;
        else
            cout << "wrong amount!" << endl;

        return balance;
    }

    float withdraw(float amount) {
        if (amount > 0 && amount <= balance)
            balance = balance - amount;
        else
            cout << "wrong amount!" << endl;

        return balance;
    }

    float checkbalance() {
        if ( balance < 1000){
        	cout<<"warning!"<<endl;
        }
    }
   
};

int main() {
    BankAccount acc1("Noor", "09", 20000);
  
      acc1.deposit(2000);
    acc1.withdraw(500);   
    acc1.display();

    BankAccount acc2("Sara", "10", 15000);   
    acc2.deposit(1000);
    acc2.withdraw(200);
    acc2.display();

    return 0;
}
	    
	    
	    
	    