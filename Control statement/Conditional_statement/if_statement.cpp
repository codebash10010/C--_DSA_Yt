#include <iostream>

using namespace std;

int main()
{

    // if statement

    int age = 20;

    if (age >= 18)
    {
        cout << "You Can Drive" << endl;
    }

    // if  else statement

    // int
    age = 17;

    if (age >= 18)
    {
        cout << "You Can Drive" << endl;
    }

    else
    {
        cout << "You Are Below 18" << endl;
    }

    // if else if statement

    int marks = 29;
    if (marks >= 75)
    {
        cout << "Grade A+" << endl;
    }
    else if (marks >= 60)
    {
        cout << "Grade A" << endl;
    }
    else if (marks >= 45)
    {
        cout << "Grade B" << endl;
    }
    else if (marks >= 33)
    {
        cout << "Grade C" << endl;
    }

    else
    {
        cout << "Fail" << endl;
    }

    return 0;
}