#include <iostream>
using namespace std;

int main()
{
    int x, a, b, i;

    do
    {
        cout << "Digite X: ";
        cin >> x;
    }
    while(x <= 0);

    cout << "Digite A: ";
    cin >> a;

    do
    {
        cout << "Digite B (maior que A): ";
        cin >> b;
    }
    while(b <= a);

    for(i = b; i >= a; i--)
    {
        cout << x << " x " << i << " = " << x*i << endl;
    }

    return 0;
}