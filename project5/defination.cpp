#include"header.h"

Overload::Overload(int n,int m)
{
    this->n=n;
    this->m=m;
}

Overload Overload::operator++()
{ 
   Overload temp;
   temp.n=n++;
   temp.m=++m;
   return temp;
}

Overload Overload::operator-()
{
    Overload temp;
   temp.n=-this->n;
   temp.m=-this->m;
   return temp;
}


 Overload operator+(int n,Overload &a)
{
    Overload temp;
    temp.n=n+a.n;
    temp.m=n+a.m;
    return temp;
}

void Overload::display()
{
    cout<<n<<" "<<m<<endl;
}