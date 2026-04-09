#include <iostream>
using namespace std;

int main() {

    int matriz1[3][3];
    int matrizResultante[3][3];
    int K;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Digite o elemento [" << i << "][" << j << "] da matriz: ";
            cin >> matriz1[i][j];
        }
    }
    cout << "Digite o valor de K: ";
    cin >> K;

    //multiplicando a matriz pelo escalar K
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            matrizResultante[i][j] = matriz1[i][j] * K;
        }
    }

cout << "\nComparacao das matrizes:\n\n";

for(int i = 0; i < 3; i++) {

    // matriz original
    for(int j = 0; j < 3; j++) {
        cout << matriz1[i][j] << " ";
    }

    cout << "   * " << K << "   =   ";

    // matriz resultado
    for(int j = 0; j < 3; j++) {
        cout << matrizResultante[i][j] << " ";
    }

    cout << endl;
}  
}