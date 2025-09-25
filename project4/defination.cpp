#include"header.h"

Complex::Complex(int r,int i)
{
    this->real=r;
    this->img=i;
}

Complex Complex::operator+(Complex &c)
{
       Complex temp;
       temp.real=this->real+c.real;
       temp.img=this->img+c.img;

       return temp;
}

Complex Complex::operator-(Complex &c)
{
    Complex temp;
    temp.real=this->real-c.real;
    temp.img=this->img-c.img;
    return temp;
}

Complex Complex::operator*(Complex &c)
{
    Complex temp;
    temp.real=this->real*c.real;
    temp.img=this->img*c.img;
    return temp;
}
 void Complex::display()
 {
    cout<<real<<"+"<<img<<"i"<<endl;
 }
