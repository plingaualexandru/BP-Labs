#include <iostream>
using namespace std;

int main()
{
    int N, S, C;
    float M;

    S = 0;
    C = 0;

    do
    {
        cin >> N;

        if (N % 2 != 0)
        {
            S = S + N;
            C = C + 1;
        }
    }
    while (N != 0);

    cout << "Suma numerelor impare este:" << S << endl;

    if (C > 0)
    {
        M = (float)S / C;
        cout << "Media aritmetica este:" << M;
    }
    else
        cout << "Nu exista numere impare";

    return 0;
}