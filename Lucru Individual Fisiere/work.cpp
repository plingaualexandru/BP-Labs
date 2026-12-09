#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct Tara
{
    char nume[30], capitala[30], continent[30];
    int suprafata, locuitori;
};

int main()
{
    Tara T[100], aux;
    int N = 0, I, J, Max;
    char cap[30];

    ifstream f("in.txt");
    ofstream g("Tara.dat", ios::binary);
    while (f >> aux.nume >> aux.capitala >> aux.continent >> aux.suprafata >> aux.locuitori)
        g.write((char*)&aux, sizeof(Tara));
    f.close();
    g.close();

    ifstream h("Tara.dat", ios::binary);
    while (h.read((char*)&T[N], sizeof(Tara)))
        N++;
    h.close();

    ofstream out("out.txt");

    cin >> cap;
    for (I = 0; I < N; I++)
        if (strcmp(T[I].capitala, cap) == 0)
            out << T[I].nume << " " << T[I].continent << endl;

    Max = T[0].suprafata;
    for (I = 1; I < N; I++)
        if (T[I].suprafata > Max)
            Max = T[I].suprafata;

    for (I = 0; I < N; I++)
        if (T[I].suprafata == Max)
            out << T[I].nume << endl;

    for (I = 0; I < N - 1; I++)
        for (J = I + 1; J < N; J++)
            if (T[I].locuitori < T[J].locuitori)
            {
                aux = T[I];
                T[I] = T[J];
                T[J] = aux;
            }

    for (I = 0; I < N; I++)
        out << T[I].nume << " " << T[I].locuitori << endl;

    return 0;
}