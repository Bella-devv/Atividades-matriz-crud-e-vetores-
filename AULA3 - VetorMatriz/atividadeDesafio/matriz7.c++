#include <iostream>
using namespace std;

int main() {

    int matrizOriginal[3][3];
    int matrizInvertida[3][3];

    cout << "Digite os valores da matriz 3x3:" << endl;

    // leitura da primeira matriz
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> matrizOriginal[i][j];
        }
    }

    // criando a matriz invertida (transposta)
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            matrizInvertida[j][i] = matrizOriginal[i][j];
        }
    }

    cout << "\nMatriz original:\n";

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << matrizOriginal[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMatriz invertida (transposta):\n";

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << matrizInvertida[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}