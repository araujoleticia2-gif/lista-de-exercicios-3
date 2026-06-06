#include <iostream>
using namespace std;

int main()
{
    int num, maior = 0;
    int soma = 0;
    float media;

    for(int i = 1; i <= 10; i++)
    {
        do
        {
            cout << "Digite um valor positivo: ";
            cin >> num;
        }
        while(num <= 0);

        soma += num;

        if(i == 1 || num > maior)
            maior = num;
    }

    media = soma / 10.0;

    cout << "\nMaior: " << maior;
    cout << "\nSoma: " << soma;
    cout << "\nMedia: " << media;

    return 0;
}