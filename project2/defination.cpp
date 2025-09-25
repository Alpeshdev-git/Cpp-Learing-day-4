#include "header.h"

Mystring::Mystring(int length)
{
    this->length=length;
    str=new char[length];
}

Mystring::Mystring(const Mystring &str)
{
    this->length=str.length;
    this->str=new char[length];
    this->str=str.str;
}

void Mystring::accept()
{
    cout<<"enter the charecter of length "<<endl;
    cin>>str;
    
}
void Mystring::display()
{
    cout<<"the string is "<<str<<endl;
}
Mystring::~Mystring()
{
    if(str)
    {
        delete []str;
    }
    str=NULL;
    cout<<"destructer is invoked "<<endl;
}