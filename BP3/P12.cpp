#include <iostream>
using namespace std;

int main()
{
    float G, K;
    int N;
    cin >> G;
    cin >> N;

    switch (N)
    {
        case 1: K = G; break;
        case 2: K = G / 1000000; break;
        case 3: K = G / 1000; break;
        case 4: K = G * 1000; break;
    }

    cout << K;
    return 0;
}