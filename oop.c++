

#include <iostream>
using namespace std;


class company{

  public:

      int id;
      string name;
      int salary;

      void set(int i , string n , int sal){
        id = i;
        name = n;
        salary  =sal;
      }

      void print()
      {
        cout<<"id emplye : "<<id<<endl;
        cout<<"name emplye : "<<name<<endl;
        cout<<"salary emplye : "<<salary<<endl;
        cout<<"*******------**********"<<endl;
}



  

};






int main(){

company emp1;
company emp2;

emp1.set(1 , "mohamed" , 5000);
emp1.print();

emp2.set(2 , "hassan" , 8000);
emp2.print();


  
    


  return 0 ;
}


















