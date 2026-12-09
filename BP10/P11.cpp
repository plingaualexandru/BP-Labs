#include <iostream>
#include <string>
using namespace std;

string S;
int I, N;

int main()
{
    getline(cin, S);

    N = 0;

    for (I = 0; I < S.length(); I++)
    {
        if (S[I] == ' ' || S[I] == '.')
            N = N + 1;
    }

    cout << "Numarul de cuvinte este:" << N;

    return 0;
}