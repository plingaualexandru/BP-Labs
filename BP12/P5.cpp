#include <iostream>
using namespace std;

struct Elev
{
    string Nume, Prenume;
    float Nota1, Nota2, Media;
};

int main()
{
    Elev E[101], aux;
    int N, I, J, C;

    cin >> N;

    for (I = 1; I <= N; I++)
    {
        cin >> E[I].Nume >> E[I].Prenume >> E[I].Nota1 >> E[I].Nota2;
        E[I].Media = (E[I].Nota1 + E[I].Nota2) / 2;
    }

    for (I = 1; I < N; I++)
        for (J = I + 1; J <= N; J++)
            if (E[I].Media < E[J].Media)
            {
                aux = E[I];
                E[I] = E[J];
                E[J] = aux;
            }

    cout << "Lista candidatilor admisi:" << endl;
    C = 0;
    for (I = 1; I <= N; I++)
        if (E[I].Media >= 5 && C < 50)
        {
            cout << E[I].Nume << " " << E[I].Prenume << " " << E[I].Media << endl;
            C = C + 1;
        }

    cout << "Lista candidatilor respinsi:" << endl;
    for (I = 1; I <= N; I++)
        if (E[I].Media < 5)
            cout << E[I].Nume << " " << E[I].Prenume << endl;

    return 0;
}