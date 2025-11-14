

#include <iostream>
using namespace std;


class Rect{

  //member function عاديه

  //most replayde





  public:

      int width ;
      int height;

    //member function
    
    // void print(){
    //   cout<<"result : "<<width*height<<endl;
    // }

    //most replayde

    int print();

  



};
// تعريف
int Rect::print()
{
  return width * height;
}

int main(){


    Rect ob1;
    Rect ob2;

    ob1.width= 30;
    ob1.height=10;
    cout<<ob1.print()<<endl;

    ob2.width= 40;
    ob2.height=15;
    cout<<ob2.print()<<endl;
    


  return 0 ;
}


















