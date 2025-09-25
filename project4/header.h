#include<iostream>
using namespace std;
class Complex{
     
     int real;
     int img;
    public:

      Complex()=default;

      Complex(int ,int);
      Complex operator+(Complex &);

      Complex operator-(Complex &);

      Complex operator*(Complex &);

      void display();
};