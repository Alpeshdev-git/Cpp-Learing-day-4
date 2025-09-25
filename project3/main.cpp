#include"defination.cpp"

int main()
{
    Employee e1;
    
    int s;
    cout<<"enter the size for name"<<endl;
    cin>>s;
    Employee e2(s);
    e2.accept();
    e2.display();
}