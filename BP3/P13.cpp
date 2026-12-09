#include <iostream>
using namespace std;

int main()
{
    int Z, L, A;
    cin >> Z;
    cin >> L;
    cin >> A;

    switch (L)
    {
        case 1: case 3: case 5: case 7: case 8: case 10:
            if (Z == 31)
            {
                Z = 1;
                L = L + 1;
            }
            else
                Z = Z + 1;
            break;

        case 4: case 6: case 9: case 11:
            if (Z == 30)
            {
                Z = 1;
                L = L + 1;
            }
            else
                Z = Z + 1;
            break;

        case 2:
            if ((A % 4 == 0 && A % 100 != 0) || A % 400 == 0)
            {
                if (Z == 29)
                {
                    Z = 1;
                    L = 3;
                }
                else
                    Z = Z + 1;
            }
            else
            {
                if (Z == 28)
                {
                    Z = 1;
                    L = 3;
                }
                else
                    Z = Z + 1;
            }
            break;

        case 12:
            if (Z == 31)
            {
                Z = 1;
                L = 1;
                A = A + 1;
            }
            else
                Z = Z + 1;
            break;
    }

    cout << Z << " " << L << " " << A;
    return 0;
}