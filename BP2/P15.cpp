#include <iostream>
using namespace std;

int main()
{
    int A, B;
    cin >> A;
    cin >> B;

    if (A == B - 1)
        cout << "Primul numar este predecesorul celui de-al doilea";
    else
        cout << "Primul numar nu este predecesorul celui de-al doilea";

    return 0;
}