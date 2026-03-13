#include <iostream> 
using namespace std;
  class human{
    public:
    string name;
    int age;
    human(string name,int age){
        this->name=name;
        this->age=age;
    }
    void phone(){
        cout<<"my name is: "<<name<<endl;
    }

  };
  class coder:public human{
    public:
   string language;
      string skill;

      coder(string name,int age,string language,string skill):human( name,age){
      
          this->language=language;
           this-> skill= skill;

      }
      void display(){
        phone();
        cout<<"my preference language is: "<<language<<endl;
         cout<<"my preference skill : "<<skill<<endl;
      }
  };
  class coder1:public human{
    public:
     string language;
      string skill;
      coder1(string name,int age,string language,string skill):human( name,age){
        this->language=language;
           this-> skill= skill;
      }
      void display1(){
        phone();
        cout<<"my preference language is: "<<language<<endl;
         cout<<"my preference skill : "<<skill<<endl;
      }
  };
  int main(){
       coder obj("milan",20,"c++","in DSA");
       obj.display();
       coder1 obj1("milan chouksey",60,"java","in machine larning");
       obj1.display1();
  }