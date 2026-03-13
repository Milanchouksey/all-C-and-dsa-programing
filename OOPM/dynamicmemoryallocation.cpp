#include<iostream>
  using namespace std;
  class student{
    public:
    string name;
    string grade;
    int age,roll_no;
    
  };
  int main(){
    student *s=new student;
    (*s).name="milan";
    (*s).age=20;
     (*s).grade="A+";
    (*s).roll_no=106;
    cout<<s->name<<" ";
     cout<<s->grade<<" ";
      cout<<s->age<<" ";
       cout<<s->roll_no<<" ";
  }