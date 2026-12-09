#include <iostream>
#include <string>
using namespace std;

string S;
int K, I;
char C;

int main()
{
    cin >> S;
    cin >> K;

    C = S[K - 1];

    for (I = 1; I <= K; I++)
        cout << C;

    return 0;
}