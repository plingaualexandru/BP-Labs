#include <iostream>
using namespace std;

int N;

bool PALINDROM(int X)
{
    int N, R, C;
    N = X;
    R = 0;

    do
    {
        C = N % 10;
        R = R * 10 + C;
        N = N / 10;
    }
    while (N != 0);

    if (R == X)
        return true;
    else
        return false;
}

int main()
{
    for (N = 100; N <= 300; N++)
    {
        if (PALINDROM(N) == true && PALINDROM(N * N) == true)
            cout << N << endl;
    }

    return 0;
}