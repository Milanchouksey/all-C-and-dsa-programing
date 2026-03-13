#include<iostream>
using namespace std;
class student_subject{
    public:
    string subject;
    void display(){
        cout<<"common subject is : "<<subject<<endl;

    }

};
//concept of virtual
class civil_servise:public virtual student_subject
{
    public:
    string throw_;
    void work(){
        cout<<"my platform for civil_servise is:"<<throw_<<endl;
    }
    
};
//concept of virtual
class coding:public virtual student_subject {
    public:
    string by;
    void phone(){
        cout<<"my platform for coding is:"<<by<<endl;
    
    }
};
class student:public civil_servise,public coding
{
    public:
    string name;

    student(string name,string throw_,string by,string subject){
        this->name=name;
        this->throw_=throw_;
        this-> by= by;
        this->subject=subject;
    }
    void profile(){
        cout<<"my name is: "<<name<<endl;
        work();
        phone();
        display();
    }
};
int main(){
    student obj("milan","pw","youtube","maths");
    obj.profile();

}