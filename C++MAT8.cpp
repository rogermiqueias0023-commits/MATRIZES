#include <iostream>
using namespace std;

int main() {
    int mat[4][4], num, cont = 0;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            cout << "Digite o numero [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }

    cout << "Digite o numero que quer contar: ";
    cin >> num;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(mat[i][j] == num)
                cont++;
        }
    }

    cout << "O numero aparece " << cont << " vezes." << endl;
    return 0;
}