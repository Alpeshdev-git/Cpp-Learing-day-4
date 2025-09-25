#include<iostream>
using namespace std;

class String{
      int length;
      char *str;
    public:
     String();                          
    String(const char* s);             
    String(const String& s);           
    ~String();                         

    // Operators
    String operator+(const String& a); 
    bool operator==(const String& a);  
    char operator[](int index);        

  
    void display();

   
    friend ostream& operator<<(ostream& out, const String& s);
};