#include <iostream>
using namespace std;

int main() {
    int mat[3][3], temp;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Digite o numero [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }

    for(int i = 0; i < 3; i++) {
        temp = mat[i][0];
        mat[i][0] = mat[i][2];
        mat[i][2] = temp;
    }

    cout << "Matriz com linhas invertidas:" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}