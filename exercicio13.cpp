#include <iostream>
using namespace std;

int main()
{
    char resp;

    do
    {
        int n;
        long long fat = 1;

        do
        {
            cout << "Digite um valor nao negativo: ";
            cin >> n;
        }
        while(n < 0);

        for(int i = 1; i <= n; i++)
        {
            fat *= i;
        }

        cout << n << "! = " << fat << endl;

        do
        {
            cout << "Novo calculo? (S/N): ";
            cin >> resp;
        }
        while(resp != 'S' && resp != 'N');

    }
    while(resp == 'S');

    return 0;
}