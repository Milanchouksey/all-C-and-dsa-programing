#include<iostream>
using namespace std;
   
   class customer{
    string name;
    int account_balance,account_no;
    static int total_customer; 
    static int total_balance;

    public:
    customer(string a,int b,int c){
          name=a;
           account_balance=b;
          account_no=c;
          total_customer++;
          total_balance+=b;
    }
      static void accesstatics(){
        cout<<"total balance  "<<total_balance<<endl;
      }
    void deposite(int amount){
        if(amount>0)
        total_balance+=amount;
    }
    void withdrawel(int amount ){

        if(amount<=total_balance&&amount>0)
        total_balance-=amount; 
    }
    void display(){
        cout<<name<<endl;
    }

   };
   int customer::total_customer=0;
   int customer::total_balance=0;
   int main(){
       customer obj("milan",1000,4630);
       customer obj1("milan2",10,35);
       //customer::accesstatics();
       obj.display();
       obj1.display();
       obj.deposite(500);
       obj.withdrawel(400);
       customer::accesstatics()
       ;

   }
