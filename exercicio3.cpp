#include <iostream>
using namespace std;

int main()
{
    char sexo;

    do
    {
        cout << "Digite F ou M: ";
        cin >> sexo;
    }
    while(sexo != 'F' && sexo != 'M');

    cout << "Sexo valido.";

    return 0;
}