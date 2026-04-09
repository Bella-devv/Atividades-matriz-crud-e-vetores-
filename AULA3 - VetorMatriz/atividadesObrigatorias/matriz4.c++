#include <iostream>
using namespace std;

int main() {

    int matriz[5][5];

    cout << "Digite os valores da matriz 5x5:\n";

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> matriz[i][j];
        }
    }

    // diagonal principal
    cout << "\nDiagonal principal:\n";
    for(int i = 0; i < 5; i++) {
        cout << matriz[i][i] << " ";
    }

    // diagonal secundaria
    cout << "\n\nDiagonal secundaria:\n";
    for(int i = 0; i < 5; i++) {
        cout << matriz[i][4-i] << " ";
    }

    // soma linha 4
    int somaLinha = 0;
    for(int j = 0; j < 5; j++) {
        somaLinha += matriz[3][j];
    }

    cout << "\n\nSoma da linha 4: " << somaLinha << endl;

    // soma coluna 2
    int somaColuna = 0;
    for(int i = 0; i < 5; i++) {
        somaColuna += matriz[i][1];
    }

    cout << "Soma da coluna 2: " << somaColuna << endl;

    // tudo exceto diagonal principal
    cout << "\nElementos exceto diagonal principal:\n";

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {

            if(i != j) {
                cout << matriz[i][j] << " ";
            }

        }
        cout << endl;
    }

    return 0;
}