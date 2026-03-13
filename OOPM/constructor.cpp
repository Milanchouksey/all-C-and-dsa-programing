#include <iostream>
using namespace std;
class customer{
    string name ;
    int account_number ;
    int bank_balance;
    public:
    //default constructor
    customer(){
        name="milan";
        account_number=123;
        bank_balance=50;
       
    }
   // parametrize constructor
    customer(string name,int account_number ,int bank_balance){
        this->name=name;
     this->account_number=account_number;
      this->bank_balance=bank_balance ;
       
    }
    // customer(string a,int b ,int c){
    //       name=a;
    //       account_number=b;
    //       bank_balance=c;
       
    //  }
    //inline constructor
    //   inline customer( string a,int b,int c):name(a), account_number(b),bank_balance(c)
    //   {

    //   }
    //   //copy constructor
    //   customer(customer&b){
    //     name=b.name;
    //      account_number=b.account_number;
    //      bank_balance=b.bank_balance;


    //   }
    
       void display(){
        cout<<name<<" "<<account_number<<" "<<bank_balance<<endl;

       }
};
int     main(){
    customer obj;
    customer obj1("rohit",23,10000);
    customer obj2 ("milan",123,1000);
    customer obj3(obj2);
    obj.display();
    obj1.display();
    obj2.display();
    obj3.display();
    
}