#include <iostream>
#include <cmath>
using namespace std;

float A, B, MA, MG;

void Medii(float A, float B)
{
    MA = (A + B) / 2;
    MG = sqrt(A * B);
}

int main()
{
    cin >> A;
    cin >> B;

    Medii(A, B);

    cout << "Media aritmetica:" << MA << endl;
    cout << "Media geometrica:" << MG;

    return 0;
}