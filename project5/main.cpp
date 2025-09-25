#include"defination.cpp"

int main()
{
    Overload O;

    Overload O1(1,2);
   O=++O1;
    O1.display();
    cout<<"calling another "<<endl;
    // O=-O1;
    //  O1.display();
     Overload O2(1,2);
     O=3+O2;
     O.display();
     cout<<"calling another "<<endl;
     O=-O2;
     O.display();
}