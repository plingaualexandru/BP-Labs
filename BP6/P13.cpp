#include <iostream>
using namespace std;

int N, I, C;
bool OK;

void Verificare(int N)
{
    OK = true;
    I = N;

    do
    {
        C = I % 10;

        if (C == 0)
            OK = false;
        else
        {
            if (N % C != 0)
                OK = false;
        }

        I = I / 10;
    }
    while (I != 0);
}

int main()
{
    for (N = 20; N <= 30; N++)
    {
        Verificare(N);

        if (OK == true)
            cout << N << endl;
    }

    return 0;
}