#include"defination.cpp"


int main() {
    Array a1, a2, a3;

    cin >> a1;  
    cin >> a2;

    cout << "Array 1: " << a1 << endl;
    cout << "Array 2: " << a2 << endl;

    a3 = a1 + a2; 
    cout << "Array 3 (a1 + a2): " << a3 << endl;

    cout << "a1[2] before = " << a1[2] << endl;
    a1[2] = 99; 
    cout << "a1[2] after = " << a1[2] << endl;

    return 0;
}
