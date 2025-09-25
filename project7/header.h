#include<iostream>
using namespace std;
 class Array {
    int* arr;
    int size;

public:
    Array();                     
    Array(int n);                
    Array(const Array& other);  
    ~Array();                    

   
    int& operator[](int index);           
    Array operator+(const Array& other);  
    friend istream& operator>>(istream& in, Array& a);
    friend ostream& operator<<(ostream& out, const Array& a); 
};