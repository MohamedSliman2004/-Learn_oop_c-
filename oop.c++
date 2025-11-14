

#include <iostream>
using namespace std;


class TY{

  public:

    string name;

    void print(TY m1){
      cout<<"my name Is : "<<name<<endl;
    }

    void set(TY m2){
      cout<<"my name Is : "<<m2.name<<endl;
    }

  

};


int main(){

  TY ob1;
  TY ob2;
  ob1.name = "mohamed";
  ob2.name = "hassan";

  ob1.print(ob2);
  ob1.set(ob2);
  
    


  return 0 ;
}


















