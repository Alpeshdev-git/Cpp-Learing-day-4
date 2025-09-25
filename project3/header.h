#include<iostream>
using namespace std;
 class Employee{
   
    private:
    int emp_id;
    char * emp_name;
    int size;
    float salary;


    public:

    Employee ()=default;
    Employee(int);

     void accept();
     void display();
    ~Employee();
 };