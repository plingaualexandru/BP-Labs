#include <iostream>
using namespace std;

int main()
{
    int N, C, Z, U, I;
    cin >> N;

    C = N / 100;
    Z = (N / 10) % 10;
    U = N % 10;

    I = U * 100;
    I = I + Z * 10;
    I = I + C;

    cout << I;
    return 0;
}