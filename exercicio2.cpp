#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Digite o primeiro valor: ";
    cin >> a;

    do
    {
        cout << "Digite o segundo valor (maior que o primeiro): ";
        cin >> b;
    }
    while(b <= a);

    cout << "Valores validos!";

    return 0;
}