#include<iostream>
using namespace std;
    class self{
        protected:
        string name;
         
         public:
         void name(){
            cout<<"my name is :"<<name<<endl;

         }
         };
         class employer:public self
         {
            protected:
            int salary;

            public:
            void monthly_salary()
            {
                cout<<"my monthly salary is: "<<salary<<endl;
            }
         };
         class manager:public employer{
            public:
            string department;
            
           
            manager(string name ,int salary,string  department){
             this-> name=name;
             this-> salary=salary;
             this-> department= department;
            };
            void department(){
                cout<<"name of the department is: "<<department<<endl;
            }

         };
         int main(){
            manager obj("milan",200,"RAW");
            obj.monthly_salary();

         }


    
