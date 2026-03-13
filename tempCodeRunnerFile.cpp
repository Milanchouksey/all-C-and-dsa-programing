#include<iostream>
using namespace std;
class custumer{
    public:
    string name;
    int account_number;
    int amount;
    public:
    custumer(string name,int account_number,int amount){
        this->account_number=account_number;
        this->amount=amount;
        this->name=name;
    }void display(){
        cout<<name<<" "<<amount<<" "<<account_number<<" ";//bussiness_typeendl;
    }

};
class bussiness:public custumer{
    public:
    string bussiness_type;
    int term;
    bussiness (int term,string bussiness_type){
        this->bussiness_type=bussiness_type;
        this->term= term;
    }
    void display(){
        cout<<name<<" "<<amount<<" "<<account_number<<" "<<bussiness_typeendl;
    }

};
class employer:public custumer{
    public:
    string type;
    int exprience;
    void display(){
        cout<<name<<" "<<amount<<" "<<account_number<<" "<<exprience<<endl;
    }
};
int main(){
   // custumer obj("milan",200,2);
   /// bussiness m(10,trade);
   // obj.display();
   cout<<"i am looser";
   /// m.display();

}