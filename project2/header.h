#include<iostream>
using namespace std;

class Mystring{
    int length;
    char *str;


    public:
    Mystring()=default;

    Mystring(int);

   Mystring(const Mystring &);
    void accept();
    void display();
    // Mystring(const )

    ~Mystring();
};