#include <iostream>
using namespace std;

int main()
{
    int soma = 0, i;

    for(i = 1; i <= 100; i++)
    {
        soma += i;
    }

    cout << "Soma = " << soma;

    return 0;
}