#include <iostream>
using namespace std;

int A[31][31];
int N, M, I, J, C;
bool OK;

int main()
{
    cin >> N;
    cin >> M;

    for (I = 1; I <= N; I++)
        for (J = 1; J <= M; J++)
            cin >> A[I][J];

    for (I = 1; I <= N; I++)
    {
        OK = true;

        for (J = 1; J <= M; J++)
        {
            if (A[I][J] == 0)
                OK = false;
        }

        if (OK == true)
        {
            for (J = 1; J <= M; J++)
                cout << A[I][J] << " ";

            cout << endl;
        }
    }

    return 0;
}