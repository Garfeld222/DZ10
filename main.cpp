#include <iostream>
#include <string>
#include "Vector.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    Vector<int> i1(2), i2(2);
    cout << "INT (введите 4 числа): ";
    cin >> i1 >> i2;
    cout << "+: " << i1 + i2 << " | -: " << i1 - i2 << " | *: " << i1 * i2 << endl << endl;

    Vector<double> d1(2), d2(2);
    cout << "DOUBLE (введите 4 числа): ";
    cin >> d1 >> d2;
    cout << "+: " << d1 + d2 << " | -: " << d1 - d2 << " | *: " << d1 * d2 << endl << endl;

    Vector<char> c1(2), c2(2);
    cout << "CHAR (введите 4 символа): ";
    cin >> c1 >> c2;
    cout << "+: " << c1 + c2 << " | -: " << c1 - c2 << " | *: " << (int)(c1 * c2) << endl << endl;

    Vector<string> s1(2), s2(2);
    cout << "STRING (введите 4 слова): ";
    cin >> s1 >> s2;
    cout << "+: " << s1 + s2 << " | -: " << s1 - s2 << " | *: " << s1 * s2 << endl;

    return 0;
}
