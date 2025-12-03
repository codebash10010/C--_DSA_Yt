#include <iostream>
using namespace std;

int main()
{

    // 1-> ADD, 2->Sub, 3->Multiply,4->Division, 5-> EXIT  , Below 1 and Above 5 are invalid option

    char again = 'y';
    while (again == 'y' || again == 'Y')
    {
        int choice;
        cout << "Enter Your Choice (1 - 5)" << endl;
        cin >> choice;

        if (choice < 1 || choice > 5)
        {
            cout << "Invalid Choice" << endl;
        }
        if (choice == 5)
        {
            cout << "Exiting Calculator" << endl;
        }
        double a, b;
        cout << "Enter Two Value a & b :" << endl;
        cin >> a >> b;

        switch (choice)
        {
        case 1:
            cout << a + b << endl;
            break;
        case 2:
            cout << a - b << endl;
            break;
        case 3:
            cout << a * b << endl;
            break;
        case 4:
            cout << a / b << endl;
            break;
        default:
            cout << "Invalid Option" << endl;
        }

        cout << "Calculation Processing";
        for (int i = 1; i <= 5; i++)
        {
            cout << "..";
        }
        cout << endl;
        cout << "Do You Want To Use CalCulator again" << endl;
        cin >> again;
    }
    cout << endl;
    cout << "Thank Your For Using Our CalCulator" << endl;

    return 0;
}