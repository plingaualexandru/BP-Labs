#include <iostream>
using namespace std;

int A[21][21];
int N, I, J;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
    {
        for (J = 1; J <= N; J++)
        {
            if (I + J == N + 1)
                A[I][J] = N;
            else
            {
                if (I + J < N + 1)
                    A[I][J] = N - (N + 1 - I - J);
                else
                    A[I][J] = N + (I + J - N - 1);
            }
        }
    }

    for (I = 1; I <= N; I++)
    {
        for (J = 1; J <= N; J++)
            cout << A[I][J] << " ";

        cout << endl;
    }

    return 0;
}