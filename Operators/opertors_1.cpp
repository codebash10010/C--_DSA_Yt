#include <iostream>

using namespace std;

int main()
{

    // Arithematic operators

    int a = 8;
    int b = 5;

    cout << "Arithematic operators" << endl;
    cout << " a + b : " << a + b << endl; // 13
    cout << " a - b : " << a - b << endl; // 3
    cout << " a * b : " << a * b << endl; // 40
    cout << " a / b : " << a / b << endl; // 1
    cout << " a % b : " << a % b << endl; // 3

    // relational operators
    cout << "Relational operators" << endl;
    cout << " a == b : " << (a == b) << endl; // 0
    cout << " a != b : " << (a != b) << endl; // 1
    cout << " a > b : " << (a > b) << endl;   // 1
    cout << " a < b : " << (a < b) << endl;   // 0

    // Logical operators
    cout << "Logical operators" << endl;
    // b = -1;
    if ((a > 0) && (b > 0))
    {
        cout << "Dono Condition Valid hai" << endl;
    }

    b = -1;
    if ((a > 0) || (b > 0))
    {
        cout << "EK  Condition Valid hai" << endl;
    }

    if ((a > b))
    {
        cout << " a toh b se bada hai" << endl;
    }

    if (!(a > b))
    {
        cout << " a toh b se chhota hai" << endl;
    }
    else
    {
        cout << "b chhota h per b ki mahtav jyda hai" << endl;
    }

    // Assignment Operators
    cout << "Assignment operators" << endl;

    a += b;
    cout << "a : " << a << endl; // 7
    // a = 7
    a -= b;
    cout << "a : " << a << endl; // 8
    b = 3;
    a *= b;
    cout << "a : " << a << endl; // 24
    // a = 24₹
    a /= b;
    // a  = 8
    cout << "a : " << a << endl; // 8
    a %= b;
    cout << "a : " << a << endl; // 2

    return 0;
}