#include <iostream>
using namespace std;

int main()
{
    int N, M, S, Total, Necesar;
    cin >> N;
    cin >> M;
    cin >> S;

    Total = N * 20;
    Necesar = M * S;

    if (Total >= Necesar)
        cout << "Alina are suficiente seminte";
    else
        cout << "Alina nu are suficiente seminte";

    return 0;
}