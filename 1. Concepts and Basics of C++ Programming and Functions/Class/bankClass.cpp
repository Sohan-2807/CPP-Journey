#include<iostream>
using namespace std;

class Account {
    int acno;
    int bal;
public:
    void getdata() {
        cout << "\nEnter Account number and initial balance: " << endl;
        cin >> acno >> bal;
    }
    
    void checkBal() {
        cout << "\nCurrent balance is: " << bal << endl;
    }
    
    void deposit(int amnt) {
        if (amnt <= 0) {
            cout << "\nInvalid deposit amount!" << endl;
            return;
        }
        bal = bal + amnt;
        cout << "\nBalance after deposit: " << bal << endl;
    }
    
    void withdraw(int amnt) {
        if (amnt <= 0) {
            cout << "\nInvalid withdrawal amount!" << endl;
            return;
        }
        if (amnt > bal) {
            cout << "\nInsufficient funds!" << endl;
        } else {
            bal = bal - amnt;
            cout << "\nBalance after withdrawal: " << bal << endl;
        }
    }
};

int main() {
    Account a;
    a.getdata();
    a.checkBal();
    
    int amount;
    cout << "\nEnter amount to be deposited: ";
    cin >> amount;
    a.deposit(amount);
    
    cout << "\nEnter amount to be withdrawn: ";
    cin >> amount;
    a.withdraw(amount);

    return 0;
}
