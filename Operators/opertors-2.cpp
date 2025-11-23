#include <iostream>

using namespace std;

int main()
{

    int a = 5; // 0101
    int b = 3; // 0011

    // Bitwise Opertaors
    cout << "Bitwise Operators" << endl;
    cout << "~a" << ~a << endl;           // 1010
    cout << "a << " << (a << 1) << endl;  // 1010
    cout << "a >> " << (a >> 1) << endl;  // 0010
    cout << "a | b :" << (a | b) << endl; // 0111
    cout << "a & b :" << (a & b) << endl; // 0001

    // miscellaneous opertors
    cout << "miscellaneous Operators" << endl;

    int p = 3;
    int q = 5;

    double r = 3.14;
    double s = 5.8;

    cout << "sizeof(): " << sizeof(q) << endl;
    cout << "sizeof(): " << sizeof(r) << endl;

    int max = (p > q) ? p : q;
    cout << "max:" << max << endl;

    int x = (1, 2, 3, 4);
    cout << "x: " << x << endl;

    cout << "Address of p : " << &p << endl;
    cout << "Address of r: " << &r << endl;

    int *ptr = &p;
    cout << "Value of pointer ptr" << *ptr << endl;

    double ans = (float)p + s;
    cout << "ans:" << ans << endl;

    return 0;
}