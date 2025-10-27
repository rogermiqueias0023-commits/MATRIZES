#include <iostream>
using namespace std;
int main()
{
    int i, j, mat[3][3],soma;
    soma = 0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "digite um numero: ";
            cin >> mat[i][j];
            soma += mat[i][j];
        }
    }
    cout << "O resultado da soma e: " << soma << endl;
    return 0;
}