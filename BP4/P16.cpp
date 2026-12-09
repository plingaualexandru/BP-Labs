#include <iostream>
using namespace std;

int main()
{
    int N, A, B, C, D, E, F, S1, S2;

    for (N = 100000; N <= 999999; N++)
    {
        A = N / 100000;
        B = (N / 10000) % 10;
        C = (N / 1000) % 10;

        D = (N / 100) % 10;
        E = (N / 10) % 10;
        F = N % 10;

        S1 = A + B + C;
        S2 = D + E + F;

        if (S1 == S2)
            cout << N << endl;
    }

    return 0;
}