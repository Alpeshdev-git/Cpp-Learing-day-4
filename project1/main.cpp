#include"defination.cpp"

int main()
{
    
    Array a1;
    int s;
    cout<<"enter the size of the array "<<endl;
    cin>>s;
    Array a2(s);
     a2.accept(s);
    a2.display(s);
    // a1.display(s);
    Array a3(a2);
    a3.display(s);
}