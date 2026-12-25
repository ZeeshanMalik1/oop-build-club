#include <iostream>
using namespace std;


class BankAccount{
    private:
        string name;
        float balance;
    public:
        BankAccount(string n,float b){
            name=n;
            balance=b;
        };
        float deposit(float amount){
            if(amount>0){
                balance+=amount;
                return balance;
            }else{
                cout<<"Invalid Ammount to deposit!";
                return balance;
            };
        };
        float withdraw(float amount){
            if(amount>0 && amount<=balance){
               balance=balance-amount;
               return balance; 
            }else{
                cout<<"not Enough balance";
                return balance;
            };
        };
        float getBalance(){
            return balance;
        };
};
int main(){
    BankAccount acc1("Zeeshan",10000);
    acc1.deposit(5000);
    cout<<"Balance after deposit: "<<acc1.getBalance()<<endl;
    acc1.withdraw(3000);
    cout<<"Balance after withdraw: "<<acc1.getBalance()<<endl;
    return 0;
}

