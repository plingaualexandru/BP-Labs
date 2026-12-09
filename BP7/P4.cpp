#include <iostream>
using namespace std;

float A, B, C, R;

float MAX(float X, float Y, float Z)
{
    if (X >= Y && X >= Z)
        return X;
    else
    {
        if (Y >= X && Y >= Z)
            return Y;
        else
            return Z;
    }
}

int main()
{
    cin >> A >> B >> C;

    R = MAX(A - B, A, A + B) + MAX(A, B + C, A - C);

    cout << R;
    return 0;
}