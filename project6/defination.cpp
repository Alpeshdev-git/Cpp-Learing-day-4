#include"header.h"
#include<string.h>
String:: String() {
        length = 0;
        str = new char[1];
        str[0] = '\0';
    }

  String::String(const char* s) {
        length = strlen(s);
        str = new char[length + 1];
        strcpy(str, s);
    }

  String:: String(const String& s) {
        length = s.length;
        str = new char[length + 1];
        strcpy(str, s.str);
    }

    String::~String() {
        delete[] str;
    }

String String::operator+(const String& a) {
        String temp;
        temp.length = length + a.length;
        delete[] temp.str; 
        temp.str = new char[temp.length + 1];
        strcpy(temp.str, str);
        strcat(temp.str, a.str);
        return temp;
    }

    bool String::operator==(const String& a) {
        return strcmp(str, a.str) == 0;
    }
    char String::operator[](int index) {
        if (index >= 0 && index < length)
            return str[index];
        else
            throw out_of_range("Index out of range");
    }

     ostream& operator<<(ostream& out, const String& s) {
    out << s.str;
    return out;
}
    
    void String:: display() {
        cout << str << endl;
    }