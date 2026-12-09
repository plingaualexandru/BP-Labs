#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N;
    float A, C, H, S;
    cin >> N;

    switch (N)
    {
        case 1:
            cin >> A;
            C = A * sqrt(2);
            H = A / sqrt(2);
            S = A * A / 2;
            break;

        case 2:
            cin >> C;
            A = C / sqrt(2);
            H = C / 2;
            S = C * C / 4;
            break;

        case 3:
            cin >> H;
            A = H * sqrt(2);
            C = H * 2;
            S = H * H;
            break;

        case 4:
            cin >> S;
            A = sqrt(2 * S);
            C = 2 * sqrt(S);
            H = sqrt(S);
            break;
    }

    cout << A << endl;
    cout << C << endl;
    cout << H << endl;
    cout << S;
    return 0;
}