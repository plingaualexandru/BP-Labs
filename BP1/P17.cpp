#include <iostream>
using namespace std;

int main()
{
    int N, M, T, H, MIN;
    cin >> N;
    cin >> M;

    T = N * 60;
    T = T + M;

    T = T + 7 * 45;

    T = T + 15;
    T = T + 10;
    T = T + 15;
    T = T + 10;
    T = T + 10;
    T = T + 10;

    H = T / 60;
    MIN = T % 60;

    cout << H << endl;
    cout << MIN;
    return 0;
}