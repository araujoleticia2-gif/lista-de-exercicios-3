#include <iostream>
using namespace std;

int main()
{
    int valor;

    do
    {
        cout << "Digite um valor positivo: ";
        cin >> valor;
    }
    while(valor <= 0);

    cout << "Valor aceito: " << valor;

    return 0;
}