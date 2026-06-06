#include <iostream>
using namespace std;

int main()
{
    char resp;

    do
    {
        int n;

        do
        {
            cout << "Digite N (1 a 19): ";
            cin >> n;
        }
        while(n <= 0 || n >= 20);

        float num, soma = 0;
        float maior, menor;
        int pos = 0, neg = 0;

        for(int i = 1; i <= n; i++)
        {
            cin >> num;

            if(i == 1)
                maior = menor = num;

            if(num > maior) maior = num;
            if(num < menor) menor = num;

            soma += num;

            if(num >= 0)
                pos++;
            else
                neg++;
        }

        cout << "\nMaior: " << maior;
        cout << "\nMenor: " << menor;
        cout << "\nSoma: " << soma;
        cout << "\nMedia: " << soma/n;
        cout << "\n% Positivos: " << (pos*100.0)/n;
        cout << "\n% Negativos: " << (neg*100.0)/n;

        do
        {
            cout << "\nNova execucao? (S/N): ";
            cin >> resp;
        }
        while(resp != 'S' && resp != 'N');

    }
    while(resp == 'S');

    return 0;
}