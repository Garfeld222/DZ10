#include "Vector.h"

template <typename T>
Vector<T>::Vector(int s) {
    size = s;
    data = new T[size]();
}

template <typename T>
Vector<T>::Vector(const Vector<T>& other) {
    data = nullptr;
    *this = other;
}

template <typename T>
Vector<T>::~Vector() {
    delete[] data;
}

template <typename T>
Vector<T>& Vector<T>::operator=(const Vector<T>& other) {
    if (this != &other) {
        delete[] data;
        size = other.size;
        data = new T[size];
        for (int i = 0; i < size; i++) data[i] = other.data[i];
    }
    return *this;
}

template <typename T>
Vector<T> Vector<T>::operator+(const Vector<T>& other) const {
    Vector<T> res(size);
    for (int i = 0; i < size; i++) res.data[i] = data[i] + other.data[i];
    return res;
}

template <typename T>
Vector<T> Vector<T>::operator-(const Vector<T>& other) const {
    Vector<T> res(size);
    for (int i = 0; i < size; i++) res.data[i] = data[i] - other.data[i];
    return res;
}

template <typename T>
T Vector<T>::operator*(const Vector<T>& other) const {
    T sum = T();
    for (int i = 0; i < size; i++) sum = sum + (data[i] * other.data[i]);
    return sum;
}

template <>
Vector<string> Vector<string>::operator-(const Vector<string>& other) const {
    Vector<string> res(size);
    for (int i = 0; i < size; i++) {
        res.data[i] = data[i];
        size_t pos = res.data[i].find(other.data[i]);
        if (pos != string::npos) res.data[i].erase(pos, other.data[i].length());
    }
    return res;
}

template <>
string Vector<string>::operator*(const Vector<string>& other) const {
    string res = "";
    for (int i = 0; i < size; i++) res += data[i] + "_" + other.data[i] + " ";
    return res;
}

template class Vector<int>;
template class Vector<double>;
template class Vector<char>;
template class Vector<string>;
