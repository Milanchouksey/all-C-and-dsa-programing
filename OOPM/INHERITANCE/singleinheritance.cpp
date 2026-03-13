#include <iostream>
using namespace std;
     class human{
        protected:
        string name;
        int age,weight;
        human(string name ,int age ,int weight){
            this->name=name;
            this->age=age;
            this->weight=weight;
        }
     };
        
        class student:public human{
            int roll_no,fees;
            public:
           student(string name,int weight,int age,int roll_no,int fees):human(name,age,weight){
            this->roll_no=roll_no;
            this->fees=fees;
           }
           void display(){
            cout<<name<<" "<<weight<<" "<<age<<" "<<roll_no<<" "<<fees<<endl;
           }
                


            
        };
        int main(){
            student a("milan",50,20,25,1000);
            a.display();
        }