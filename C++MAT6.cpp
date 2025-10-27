#include <iostream>
using namespace std;

int main() {
    int mat[3][3], diag1 = 0, diag2 = 0;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Digite o numero [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }

    for(int i = 0; i < 3; i++) {
        diag1 += mat[i][i];
        diag2 += mat[i][2 - i];
    }

    cout << "Soma da diagonal principal: " << diag1 << endl;
    cout << "Soma da diagonal secundaria: " << diag2 << endl;
    return 0;
}