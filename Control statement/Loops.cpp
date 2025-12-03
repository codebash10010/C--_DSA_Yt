#include <iostream>
using namespace std;

int main()
{
    // For Loop
    for (int i = 1; i <= 5; i++)
    {
        cout << "CODE BASH" << endl;
    }
    // While Loop
    int i = 5;
    int j = i + 5;

    while (i <= j)
    {
        cout << "i :" << i << endl;
        i++;
    }

    // Do While Loop

    i = 5;
    j = 4;
    do
    {
        cout << "Do While LOOP :-> Code Bash" << endl;
        i++;
    } while (i < j);

    // Nested Loop

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}