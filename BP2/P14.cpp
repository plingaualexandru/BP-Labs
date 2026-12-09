#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float A, B, C, D, X1, X2;
    cin >> A;
    cin >> B;
    cin >> C;

    D = B * B - 4 * A * C;

    if (D > 0)
    {
        X1 = (-B + sqrt(D)) / (2 * A);
        X2 = (-B - sqrt(D)) / (2 * A);
        cout << X1 << endl;
        cout << X2;
    }
    else
    {
        if (D == 0)
        {
            X1 = -B / (2 * A);
            cout << X1;
        }
        else
            cout << "Ecuatia nu are solutii reale";
    }

    return 0;
}