#include"defination.cpp"

int main()
{
    Complex c;

    Complex c1(2,5);
    Complex c2(4,6);
    cout<<"Addition is ::";
    c=c1+c2;
    c.display();
    cout<<endl;
     cout<<"subtraction is::";
    c=c1-c2;
    c.display();
     cout<<endl;
    cout<<"Multiplication is::";
    c=c1*c2;
    c.display();
    cout<<endl;
   
   

    


}