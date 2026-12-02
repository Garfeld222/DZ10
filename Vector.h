#pragma once
#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Vector {
private:
    T* data;
    int size;

public:
    Vector(int s = 3);
    Vector(const Vector<T>& other);
    ~Vector();

    Vector<T>& operator=(const Vector<T>& other);
    Vector<T> operator+(const Vector<T>& other) const;
    Vector<T> operator-(const Vector<T>& other) const;
    T operator*(const Vector<T>& other) const;

    friend ostream& operator<<(ostream& out, const Vector<T>& v) {
        out << "[ ";
        for (int i = 0; i < v.size; i++) out << v.data[i] << " ";
        return out << "]";
    }

    friend istream& operator>>(istream& in, Vector<T>& v) {
        for (int i = 0; i < v.size; i++) in >> v.data[i];
        return in;
    }
};

template <> Vector<string> Vector<string>::operator-(const Vector<string>& other) const;
template <> string Vector<string>::operator*(const Vector<string>& other) const;
