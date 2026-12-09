#include <iostream>
using namespace std;

int main()
{
    int N, K, X, S;
    cin >> N;
    cin >> K;
    cin >> X;

    S = N + K;
    S = S - X;

    cout << S;
    return 0;
}