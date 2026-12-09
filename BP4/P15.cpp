#include <iostream>
using namespace std;

int main()
{
    int N, A, B;
    cin >> N;

    if (N % 2 == 1)
    {
        A = N / 2;
        B = A + 1;
        cout << N << "=" << A << "+" << B;
    }
    else
        cout << "Nu e posibil";

    return 0;
}