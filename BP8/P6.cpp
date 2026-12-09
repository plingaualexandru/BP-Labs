#include <iostream>
using namespace std;

int A[101];
int N, K, I, J, AUX;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    cin >> K;

    for (I = 1; I <= K - 1; I++)
    {
        for (J = I + 1; J <= K; J++)
        {
            if (A[I] < A[J])
            {
                AUX = A[I];
                A[I] = A[J];
                A[J] = AUX;
            }
        }
    }

    for (I = 1; I <= N; I++)
        cout << A[I] << " ";

    return 0;
}