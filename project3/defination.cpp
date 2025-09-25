#include"header.h"

Employee::Employee(int size)
{
    this->size=size;
    emp_name=new char[size];
}
void Employee::accept()
{
    cout<<"enter the id of emp "<<endl;
    cin>>emp_id;

    cout<<"enter the name of the emp "<<endl;
    cin>>emp_name;

    cout<<"enter the salary of emp "<<endl;
    cin>>salary;
}

void Employee::display()
{
    cout<<"the id is "<<emp_id<<endl;
    cout<<"the name is "<<emp_name<<endl;
    cout<<"the salary is "<<salary<<endl;
}

Employee::~Employee()
{
    if(emp_name)
    {
        delete emp_name;
    }
    emp_name=NULL;
    cout<<"destructer is invoked "<<endl;
}
