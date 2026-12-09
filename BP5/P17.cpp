#include <iostream>
using namespace std;

int main()
{
    int N, I, X, S, C;
    cin >> N;

    for (I = 1; I <= N; I++)
    {
        X = I;
        S = 0;

        do
        {
            C = X % 10;
            S = S + C;
            X = X / 10;
        }
        while (X != 0);

        if (S % 5 == 0)
            cout << I << endl;
    }

    return 0;
}