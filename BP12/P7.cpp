#include <iostream>
using namespace std;

struct Produs
{
    string Denumire;
    float Pret;
    int Cod;
};

int main()
{
    Produs P[101];
    int N, I;
    float Max;

    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> P[I].Denumire >> P[I].Pret >> P[I].Cod;

    for (I = 1; I <= N; I++)
        if (P[I].Cod <= 200)
            P[I].Pret = P[I].Pret * 1.05;
        else
            P[I].Pret = P[I].Pret * 1.13;

    cout << "Produsele si noile preturi:" << endl;
    for (I = 1; I <= N; I++)
        cout << P[I].Denumire << " " << P[I].Pret << endl;

    Max = P[1].Pret;
    for (I = 2; I <= N; I++)
        if (P[I].Pret > Max)
            Max = P[I].Pret;

    cout << "Produsele cu pretul cel mai mare:" << endl;
    for (I = 1; I <= N; I++)
        if (P[I].Pret == Max)
            cout << P[I].Denumire << " " << P[I].Pret << endl;

    return 0;
}