#include <iostream>
using namespace std;

int A[101];
int N, I, J, C;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    for (I = 1; I <= N; I++)
    {
        C = 0;

        for (J = 1; J <= A[I]; J++)
        {
            if (A[I] % J == 0)
                C = C + 1;
        }

        if (C == 2)
            cout << A[I] << " este numar prim" << endl;
    }

    return 0;
}