#include <iostream>
using namespace std;

int main()
{

    // Nested If statement
    int age = 17;
    bool lic = false;

    if (age >= 18)
    {
        lic = true;
        if (lic == true)
        {
            cout << "You Can Drive" << endl;
        }
    }
    else
    {
        cout << "You Can't Drive" << endl;
    }

    // switch case
    int choice;
    cout << "Enter a Number For Fast Call" << endl;
    cin >> choice;

    switch (choice)
    {

    case 1:
        cout << "Call MAA" << endl;
        break;
    case 2:
        cout << "Call Papa" << endl;
        break;
    case 3:
        cout << "Call Bachpan Wala Yaar" << endl;
        break;
    case 4:
        cout << "Call Uncle" << endl;
        break;
    default:
        cout << "Call On Emergency" << endl;
    }

    return 0;
}