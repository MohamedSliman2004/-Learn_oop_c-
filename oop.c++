

#include <iostream>
using namespace std;


class Book{
// public : 
// ممكن تاكسس علي القيمه من الكلاس او انت مان
  public:

      string name;
      string author;
      int price;
      int pages;

      string print(){
        cout<<"name book : "<<name<<endl;
        cout<<"name author : "<<author<<endl;
        cout<<"price book : "<<price<<endl;
        cout<<"pages book : "<<price<<endl;

        cout<<"*********-----**********"<<endl;
      }

};

int main(){

  Book book1;
  Book book2;

  book1.name = "anime";
  book1.author = "togach";
  book1.price = 100;
  book1.pages = 190;

  book1.print();

  book2.name = "Zooro";
  book2.author = "one";
  book2.price = 10;
  book2.pages = 1000;

  book2.print();
  


  return 0 ;
}


















