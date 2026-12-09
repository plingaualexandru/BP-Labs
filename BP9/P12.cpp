#include <iostream>
using namespace std;

float A[26];
int N, I;
bool OK;

int main()
{
    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> A[I];

    OK = true;

    for (I = 1; I <= N - 1; I++)
    {
        if (A[I] < A[I + 1])
            OK = false;
    }

    if (OK == true)
        cout << "Mediile sunt ordonate descrescator";
    else
        cout << "Mediile nu sunt ordonate descrescator";

    return 0;
}