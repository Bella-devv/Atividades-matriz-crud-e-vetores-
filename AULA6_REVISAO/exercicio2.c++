#include <iostream>
using namespace std;    


int main(){
    int A[5][4];
    int B[4][5];

    cout << "Digite os elementos da matriz A (5x4):\n";

    for(int i=0;i<5;i++){
        for(int j=0;j<4;j++){
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }

    // Exibindo a matriz A
    cout << "\nMatriz A:\n";
    for(int i=0;i<5;i++){
        for(int j=0;j<4;j++){
            cout << A[i][j] << "\t"; // tab pra alinhar
        }
        cout << endl; // quebra de linha = nova linha da matriz
    }


    // Transpondo a matriz A para B
    cout << "\nMatriz B (transposta de A):\n";
    for(int i=0;i<4;i++){
        for(int j=0;j<5;j++){
            B[i][j] = A[j][i];
        }
    }

  for(int i=0;i<4;i++){
    for(int j=0;j<5;j++){
        cout << B[i][j] << "\t"; // tab pra alinhar
    }
    cout << endl; // quebra de linha = nova linha da matriz
}


}