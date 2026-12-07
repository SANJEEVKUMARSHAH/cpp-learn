#include<iostream>
using namespace std;

class bank
{
private:
double balance;
int accNum;
public:
bank(int accNum, double balance)
{

    if ( balance >= 0 ) {
this ->accNum = accNum;
this -> balance=balance;
    }
    else{
        balance = 0;
        this->balance=balance;
        cout << " invalid balance" << endl;
        this ->accNum = accNum;
    }

}

void Add(float amount)
{
    double net= this->balance + amount;
    cout << " net balance is => " << net << endl;
    this->balance = net;
}


void withdraw(float amount)
{

    if ( amount > balance)
    {
        cout << " not withdrawn " << endl;
    }

    else { 
    double net= this->balance - amount;
    cout << " net balance is => " << net << endl;
    this->balance = net;
}

}

void show ()
{
    cout << " current balance is => " << balance <<endl;
}