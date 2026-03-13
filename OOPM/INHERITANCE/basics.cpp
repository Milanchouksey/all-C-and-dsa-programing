#include <iostream>
using namespace std;
     class human{
        public:
        string name;
        int age,weight;
     };
        
        class student:protected human{
            private:
            int roll_no,fees;
            public:
            void fun(string n,int b,int c){
                name="milan";


                
                age=b;
                weight=c;
                


            }
            void display(){
                cout<<name<<" "<<age<<" "<<weight<<endl;
            }
        };
        int main(){
            student a;
            a.fun("milan",20,50);
            a.display();
        }
       