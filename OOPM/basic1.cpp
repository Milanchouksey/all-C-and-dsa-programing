#include<iostream>
  using namespace std;
  class student{
    public:
    string p;
    string grade;
    int age,roll_no;
    //function getter and sette
    public:
      void setname(string s){
        if(s.size()==0)
       { cout<<"invalid name";
        return;}
        p=s;
       cout<<p<<endl; }
        void setgrade(string n){
        grade=n;
      cout<<grade<<endl;}
        void setage(int s){
        age=s;
      cout<<age<<endl;}
        void setroll(int s){
        roll_no=s;
      cout<<roll_no;}
  };
  int main(){
    student s1;
    s1.setname("chouksey");
     s1. setgrade("a+");
s1. setage(20);
s1.setroll(9876);
;

  
  }