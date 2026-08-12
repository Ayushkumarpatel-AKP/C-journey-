#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        // Spaces
        for (int k = 5 - i; k > 0; k--)
        {
            cout << " ";
        }

        // Stars
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}