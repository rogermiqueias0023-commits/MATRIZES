#include <iostream>
using namespace std;

int main() {
    int mat[3][2], transposta[2][3];

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2; j++) {
            cout << "Digite o numero [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2; j++) {
            transposta[j][i] = mat[i][j];
        }
    }

    cout << "Matriz transposta:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << transposta[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}