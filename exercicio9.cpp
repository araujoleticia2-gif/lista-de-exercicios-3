#include <iostream>
using namespace std;

int main()
{
    long int a = 1, b = 1, c;
    int i;

    cout << a << " " << b << " ";

    for(i = 3; i <= 30; i++)
    {
        c = a + b;
        cout << c << " ";

        a = b;
        b = c;
    }

    return 0;
}