#include<iostream>
using namespace std;

class Overload{
      int n;
      int m;
      public:
 
      Overload()=default;

      Overload(int,int);
     Overload operator++();
    //   Overload operator++(int);
      Overload operator-();
      friend Overload operator+(int,Overload&);

      void display();
};