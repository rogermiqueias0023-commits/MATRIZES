#include <iostream>
using namespace std;

int main() {
    int mat[5][5], linha, soma = 0;

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cout << "Digite o numero [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }

    cout << "Digite a linha que quer somar (0 a 4): ";
    cin >> linha;

    for(int j = 0; j < 5; j++) {
        soma = soma + mat[linha][j];
    }

    cout << "A soma da linha " << linha << " e: " << soma << endl;
    return 0;
}