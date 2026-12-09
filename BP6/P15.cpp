#include <iostream>
using namespace std;

int N, C, S, P;

void Calcul(int N)
{
    S = 0;
    P = 1;

    do
    {
        C = N % 10;

        if (C % 2 == 1)
            S = S + C;
        else
            P = P * C;

        N = N / 10;
    }
    while (N != 0);
}

int main()
{
    cin >> N;

    Calcul(N);

    cout << S << endl;
    cout << P;

    return 0;
}