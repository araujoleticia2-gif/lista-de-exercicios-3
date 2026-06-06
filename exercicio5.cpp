#include <iostream>
using namespace std;

int main()
{
    int num, i;

    do
    {
        cout << "Digite um valor positivo: ";
        cin >> num;
    }
    while(num <= 0);

    for(i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num*i << endl;
    }

    return 0;
}