#include <iostream>
using namespace std;

int main()
{
    char C;
    int N;

    N = 0;

    do
    {
        cin >> C;

        if (C == '0' || C == '2' || C == '4' || C == '6' || C == '8')
            N = N + 1;
    }
    while (C != '*');

    cout << "Numarul cifrelor pare este:" << N;

    return 0;
}