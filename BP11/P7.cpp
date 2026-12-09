#include <iostream>
using namespace std;

int A[31][31];
int N, M, I, J, C;

int main()
{
    cin >> N;
    cin >> M;

    for (I = 1; I <= N; I++)
        for (J = 1; J <= M; J++)
            cin >> A[I][J];

    C = 0;

    for (I = 1; I <= N; I++)
    {
        for (J = 1; J <= M; J++)
        {
            if (A[I][J] == I + J)
            {
                C = C + 1;
                cout << A[I][J] << " ";
            }
        }
    }

    cout << endl;

    if (C == 0)
        cout << "Nu exista elemente egale cu suma indicilor";
    else
        cout << "Numarul elementelor gasite:" << C;

    return 0;
}