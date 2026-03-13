#include<iostream>
using namespace std;
//student 
//male
//female
//boy
//girl
class student{
    public:
    int roll_no;
    public:
    void print(){
        cout<<"roll no of student is: "<<roll_no<<endl;
    }
};
class male{
    public:
    string name;
    public:
    void print_name(){
        cout<<"the name of boys is: "<<name<<endl;
    }
};
class female{
    public:
    string femalename;
    public:
    void print_femalename(){
        cout<<"the name of female is: "<<femalename<<endl;
    }
};
class boys:public student,public male{
    
    public:
      boys(int roll_no,string name){
        this-> roll_no=roll_no;
        this->name=name;
      }
    void print_boys(){
        print();
        print_name();
        
    }
};
class girls:public student,public female{
    
    public:
      girls(int roll_no,string femalename){
        this-> roll_no=roll_no;
        this->femalename=femalename;
      }
    void print_girl(){
        print();
        print_femalename();
    }
};
int main(){
    boys obj(20,"Milan");
    obj.print_boys();
    girls obj1(21,"Lavika");
    obj1.print_girl();

}