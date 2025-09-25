#include"header.h"



Array::Array() {
    size = 0;
    arr = nullptr;
}


Array::Array(int n) {
    size = n;
    arr = new int[size];
    for (int i = 0; i < size; i++)
        arr[i] = 0;
}


Array::Array(const Array& other) {
    size = other.size;
    arr = new int[size];
    for (int i = 0; i < size; i++)
        arr[i] = other.arr[i];
}


Array::~Array() {
    delete[] arr;
}


int& Array::operator[](int index) {
    if (index < 0 || index >= size)
        throw out_of_range("Index out of range");
    return arr[index];
}

Array Array::operator+(const Array& other) {
    Array temp(size);
    for (int i = 0; i < size; i++)
        temp.arr[i] = arr[i] + other.arr[i];
    return temp;
}


istream& operator>>(istream& in, Array& a) {
    cout << "Enter size: ";
    in >> a.size;

    delete[] a.arr; 
    a.arr = new int[a.size];

    cout << "Enter " << a.size << " elements: ";
    for (int i = 0; i < a.size; i++)
        in >> a.arr[i];

    return in;
}

ostream& operator<<(ostream& out, const Array& a) {
    out << "[ ";
    for (int i = 0; i < a.size; i++)
        out << a.arr[i] << " ";
    out << "]";
    return out;
}
