#include <iostream>
using namespace std;

struct Carte
{
    string Titlu, Autor;
    int An;
};

int main()
{
    Carte C[101], aux;
    int N, I, J;
    string X;

    cin >> N;

    for (I = 1; I <= N; I++)
        cin >> C[I].Titlu >> C[I].Autor >> C[I].An;

    for (I = 1; I < N; I++)
        for (J = I + 1; J <= N; J++)
            if (C[I].Autor > C[J].Autor)
            {
                aux = C[I];
                C[I] = C[J];
                C[J] = aux;
            }

    cout << "Autorii in ordine alfabetica:" << endl;
    for (I = 1; I <= N; I++)
        cout << C[I].Autor << endl;

    for (I = 1; I < N; I++)
        for (J = I + 1; J <= N; J++)
            if (C[I].An > C[J].An)
            {
                aux = C[I];
                C[I] = C[J];
                C[J] = aux;
            }

    cout << "Cartile in ordinea anilor:" << endl;
    for (I = 1; I <= N; I++)
        cout << C[I].Autor << " " << C[I].Titlu << " " << C[I].An << endl;

    cin >> X;

    cout << "Cartile autorului " << X << endl;
    for (I = 1; I <= N; I++)
        if (C[I].Autor == X && C[I].An > 1989)
            cout << C[I].Titlu << endl;

    return 0;
}