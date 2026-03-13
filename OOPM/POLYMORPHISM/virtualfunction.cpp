#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

class animal{

    public:
    virtual void  speaks(){
        cout<<"huhu\n";
    }

};
class dog:public animal{

    public:
    void speaks(){
        cout<<"back\n";
    }

};
class cats:public animal{

    public:
    void speaks(){
        cout<<"meow\n";
    }

};
int main(){
    animal*p;
    vector<animal*>Animals;
    Animals.push_back(new dog());
     Animals.push_back(new cats());
      Animals.push_back(new animal());
       Animals.push_back(new dog());
        Animals.push_back(new cats());
        //kaise likhoge;
        for(int i=0;i<Animals.size();i++)
        {
            p=Animals[i];
            p->speaks();

        }
}


