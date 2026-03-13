#include <iostream>
using namespace std;
class customer{
    string name ;
    
   
    public:
    customer(string name) 
    {
       this->name=name;
        cout<<"constructor is"<<name<<endl;
        
    }
    //distructor
    ~customer(){
       
        cout<<"distructor is "<<name<<endl;
    }


};
int main(){
    customer obj("milan");
    customer obj1("chouksey");
}