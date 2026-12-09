#include <iostream>
#include <string>
using namespace std;

string S;
int I, V, C;

int main()
{
    getline(cin, S);

    V = 0;
    C = 0;

    for (I = 0; I < S.length(); I++)
    {
        if (S[I] == 'a' || S[I] == 'e' || S[I] == 'i' || S[I] == 'o' || S[I] == 'u')
            V = V + 1;
        else
            C = C + 1;
    }

    if (V == C)
        cout << "Numarul vocalelor este egal cu numarul consoanelor";
    else
        cout << "Numarul vocalelor nu este egal cu numarul consoanelor";

    return 0;
}