#include <iostream>
using namespace std;

int A[101];
int N, I, P;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    P = 1;

    for (I = 2; I <= N; I = I + 2)
    {
        if (A[I] % 2 != 0)
            P = P * A[I];
    }

    cout << "Produsul este:" << P;

    return 0;
}