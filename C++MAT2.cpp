#include <iostream>
using namespace std;
int main(){
    int mat[4][4],maior;
    maior=0;
    cout<<"escreva os numeros da matriz: ";
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            cout<<"elementos ["<<i<<"]["<<j<<"]: ";
            cin>> mat[i][j];
        }
    }
    maior = mat[0][0];//começar com o primeio valor
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if(mat[i][j]>maior)
            maior = mat[i][j];
        }
    }
    cout<<"O maior numero e: "<<maior<<endl;
    return 0;
    }        