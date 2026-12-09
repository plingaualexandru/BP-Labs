#include <iostream>
using namespace std;

float A[26];
int N, I, C;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    C = 0;

    for (I = 1; I <= N; I++)
    {
        if (A[I] >= 9.5)
        {
            C = C + 1;
            cout << "Numarul elevului este:" << I << endl;
        }
    }

    if (C == 0)
        cout << "Nu exista elevi cu media >=9.5";
    else
        cout << "Exista elevi cu media >=9.5";

    return 0;
}