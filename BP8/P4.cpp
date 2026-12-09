#include <iostream>
using namespace std;

int A[101];
int N, I, C;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    C = 0;

    for (I = 1; I <= N - 1; I++)
    {
        if (A[I] * A[I + 1] < 0)
            C = C + 1;
    }

    cout << "Numarul elementelor vecine cu semn opus este:" << C;

    return 0;
}