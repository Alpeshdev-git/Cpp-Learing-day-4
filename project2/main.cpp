#include"defination.cpp"

int main()
{
    Mystring s;

    ;
    int size;
    cout<<"enterr the size of the string "<<endl;
    cin>>size;
    Mystring s1(size);
    s1.accept();
    s1.display();

    Mystring s2(s1);
    s2.display();
}