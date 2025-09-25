#include<iostream>
using namespace std;


class Array{
    int * arr;
    int size;

    public:
    Array()=default;
    Array(int);
 
     Array(const Array&);

     void accept(int);
     void display(int);
    ~Array();
   
};