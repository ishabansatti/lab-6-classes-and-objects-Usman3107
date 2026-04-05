#include <iostream>
using namespace std;
class BankAccount {
private:
    string AccountNumber;
    double Balance;
    int Pin;
public :
    BankAccount(string accNum , double bal , int p) : AccountNumber(accNum) , Balance(bal) , Pin(p) {}
void deposit(double amount) {
    Balance += amount;
    cout << " Deposited : " << amount << endl;
}
    void withdraw(double amount , int enteredPin) {
    if (enteredPin == Pin && amount <= Balance) {
        Balance -= amount;
        cout << " Withdrawl Successful! New Balance : " << Balance << endl;
    } else if
        (enteredPin != Pin) {
            cout << " Error :  Invalid Pin! " << endl;
    } else {
        cout << " Error : Insufficient Balance! " << endl;
    }
}
    double getBalance() const {
    return Balance;
}
};
int main() {
    BankAccount myAcc(" PK3107" , 1500.0 , 3107);
    myAcc.deposit(5000.0);
    myAcc.withdraw(2000.0 , 1234);
    myAcc.withdraw(300.0 , 3107);
    cout << " Final Balance : " << myAcc.getBalance() << endl;
    return 0;
}