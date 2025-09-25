#include "header.h"

// Array::Array()
// {
//     cout<<"default contruster is invoked "<<endl;
// }

Array::Array(int size)
{
    this->size=size;
    arr=new int[size];
}
 Array::Array(const Array &a)
 {
    this->size=a.size;
    this->arr=new int[this->size];
    cout<<"copy constructer invoked  "<<endl;
    for(int i=0;i<size;i++)
    {
        this->arr[i]=a.arr[i];
    }
 }
void Array::accept(int size)
{
      cout<<"enter the "<<size<<"value "<<endl;
      for(int i=0;i<size;i++)
      {
           cin>>arr[i];
      }
}

void Array::display(int size)
{
      cout<<"enter the "<<size<<" value "<<endl;
      cout<<"values = "<<endl;
      for(int i=0;i<size;i++)
      {
           cout<<arr[i]<<" ";
      }
      cout<<endl;
}

Array::~Array()
{
    if(arr)
    {
        delete []arr;
    }
    arr=NULL;
    cout<<"destructor is invoked "<<endl;
}