#include<iostream>
using namespace std;
class customer{
    public:
    string name;
    int balance,account_no;

    customer(string name,int balance,int account_no)
    {this->name=name;
    this->balance=balance;
    this->account_no=account_no;

    }
    void deposite(int amount){
        if(amount<=0)
            throw" amount should we greater then zero";
            balance+=amount;
            cout<<amount<<"rs is credit succesfull: "<<endl;
    }
//withdrawel
void withdrawel(int amount){
    if (amount>0&&amount<=balance)
    { balance-=amount;
        cout<<amount<<"is withdrawel succesfull"<<endl;}
    else if (amount<0)
      {throw "amount should we greater than zero";}
      else
        { throw "your balance is low ";
}}
};
int main(){
    customer obj("milan",200,10);
    try{obj.deposite(200);
    obj.withdrawel(600);
    obj.deposite(100);}
    catch(const char *e){
        cout<<"exception occured: "<<e<<endl;
    }
}
