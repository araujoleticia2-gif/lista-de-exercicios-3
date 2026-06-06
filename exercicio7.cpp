#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int n, i;

    for(n = 1; n <= 20; n++)
    {
        cout << "\nTabuada do " << n << endl;

        for(i = 1; i <= 10; i++)
        {
            cout << n << " x " << i << " = " << n*i << endl;
        }

        cout << "\nPressione uma tecla...";
        getch();
    }

    return 0;
}