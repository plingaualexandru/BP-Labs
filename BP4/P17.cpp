#include <iostream>
using namespace std;

int main()
{
    float S;
    int I;

    S = 1000;

    for (I = 1; I <= 6; I++)
        S = S + S * 2 / 100;

    cout << "Suma dupa 6 luni este:" << endl;
    cout << S;

    return 0;
}