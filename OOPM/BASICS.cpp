  #include<iostream>
  using namespace std;
  class student{
    public:
    string name;
    string grade;
    int age,roll_no;
    
  };
  int main(){
    student s1;
    s1.name="milan";
    s1.grade="A";
    s1.age=20;
    s1.roll_no=9875;
  cout<<s1.name<<s1.age<<s1.grade<<s1.roll_no<<endl;
  student s2;
    s2.name="milan1";
    s2.grade="A1";
    s2.age=20;
    s2.roll_no=9875;
  cout<<s2.name<<s2.age<<s2.grade<<s2.roll_no;
  }